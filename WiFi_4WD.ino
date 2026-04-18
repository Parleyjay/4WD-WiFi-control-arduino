#include "WiFiS3.h"

// --- Motor Pins (Updated for your working setup) ---
const int enA = 10; const int in1 = 9; const int in2 = 8;
const int enB = 5;  const int in3 = 2; const int in4 = 3;

char ssid[] = "RobotControl";    // WiFi Name
char pass[] = "12345678";        // Password
WiFiServer server(80);

void setup() {
  for(int i = 2; i <= 10; i++) pinMode(i, OUTPUT);
  stopMotors();

  // Start the Access Point
  WiFi.beginAP(ssid, pass);
  server.begin();
}

void moveForward() {
  digitalWrite(in1, HIGH); digitalWrite(in2, LOW);
  digitalWrite(in3, HIGH); digitalWrite(in4, LOW);
  analogWrite(enA, 255);   analogWrite(enB, 255);
}

void moveBackward() {
  digitalWrite(in1, LOW);  digitalWrite(in2, HIGH);
  digitalWrite(in3, LOW);  digitalWrite(in4, HIGH);
  analogWrite(enA, 255);   analogWrite(enB, 255);
}

void stopMotors() {
  analogWrite(enA, 0);    analogWrite(enB, 0);
  digitalWrite(in1, LOW); digitalWrite(in2, LOW);
  digitalWrite(in3, LOW); digitalWrite(in4, LOW);
}

void loop() {
  WiFiClient client = server.available();
  if (client) {
    String request = client.readStringUntil('\r');
    
    if (request.indexOf("GET /F") >= 0) moveForward();
    if (request.indexOf("GET /B") >= 0) moveBackward();
    if (request.indexOf("GET /S") >= 0) stopMotors();

    // Send the Web Page to your phone
    client.println("HTTP/1.1 200 OK");
    client.println("Content-Type: text/html");
    client.println(""); 
    client.println("<html><head><meta name='viewport' content='width=device-width, initial-scale=1.0'>");
    client.println("<style>button{width:100%; height:100px; font-size:30px; margin-bottom:10px;}</style></head>");
    client.println("<body style='text-align:center;'><h1>Robot Pilot</h1>");
    client.println("<button onclick=\"location.href='/F'\">FORWARD</button>");
    client.println("<button onclick=\"location.href='/B'\">BACKWARD</button>");
    client.println("<button onclick=\"location.href='/S'\">STOP</button>");
    client.println("</body></html>");
    client.stop();
  }
}