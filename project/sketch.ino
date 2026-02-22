#include "NewPing.h"
#include "LedControl.h"

NewPing sonar(12,13,400);
LedControl matrice=LedControl(8,10,9,3);
int dc = matrice.getDeviceCount();

byte E[8] = {0x7e,0x40,0x40,0x78,0x40,0x40,0x40,0x7e};
byte L[8] = {0x40,0x40,0x40,0x40,0x40,0x40,0x40,0x7e};
byte C[8] = {0x7e,0x40,0x40,0x40,0x40,0x40,0x40,0x7e};
byte T[8] = {0xff,0x18,0x18,0x18,0x18,0x18,0x18,0x18};
byte R[8] = {0x38,0x24,0x24,0x24,0x38,0x28,0x24,0x24};
byte O[8] = {0x3c,0x42,0x42,0x42,0x42,0x42,0x42,0x3c};
byte N[8] = {0x42,0x62,0x52,0x52,0x4a,0x4a,0x46,0x46};
byte I[8] = {0x7e,0x18,0x18,0x18,0x18,0x18,0x18,0x7e};
byte Q[8] = {0x3c,0x42,0x42,0x4a,0x46,0x3c,0x06,0x00};
byte U[8] = {0x42,0x42,0x42,0x42,0x42,0x42,0x42,0x3c};
byte S[8] = {0x3c,0x40,0x40,0x3c,0x02,0x02,0x3c,0x00};
byte H[8] = {0x42,0x42,0x42,0x7e,0x7e,0x42,0x42,0x42};
byte APO[8] = {0x02,0x02,0x04,0x08,0x00,0x00,0x00,0x00};
byte SPACE[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
byte HEART[8] = {0x00,0x66,0xff,0xff,0xff,0x7e,0x3c,0x18};
byte SMILE[8] = {0x3c,0x42,0xa5,0x81,0xa5,0x99,0x42,0x3c};

byte e[8] = {0x00,0x00,0x00,0x18,0x24,0x3c,0x20,0x1c};
byte l[8] = {0x00,0x04,0x04,0x04,0x04,0x04,0x04,0x00};
byte c[8] = {0x00,0x00,0x00,0x18,0x24,0x20,0x24,0x18};
byte t[8] = {0x00,0x10,0x38,0x10,0x10,0x10,0x14,0x08};
byte r[8] = {0x00,0x00,0x00,0x10,0x1c,0x10,0x10,0x10};
byte o[8] = {0x00,0x00,0x00,0x18,0x24,0x24,0x24,0x18};
byte n[8] = {0x00,0x00,0x00,0x58,0x24,0x24,0x24,0x24};
byte i_[8] = {0x00,0x00,0x08,0x00,0x08,0x08,0x08,0x08};
byte q[8] = {0x00,0x18,0x24,0x24,0x1c,0x04,0x04,0x04};
byte u[8] = {0x00,0x00,0x00,0x24,0x24,0x24,0x24,0x1c};
byte s[8] = {0x00,0x00,0x00,0x1c,0x20,0x1c,0x02,0x1c};
byte h[8] = {0x00,0x20,0x20,0x20,0x38,0x24,0x24,0x24};
byte apo[8] = {0x00,0x02,0x02,0x04,0x00,0x00,0x00,0x00};

void setup() {
  for (int i=0;i<dc;i++) matrice.shutdown(i,false);

  for (int i=0;i<dc;i++) matrice.setIntensity(i,1);

  for (int i=0;i<dc;i++) matrice.clearDisplay(i);

  Serial.begin(9600);
  pinMode(11,OUTPUT);
  pinMode(12,OUTPUT);
}

void loop() 
{
  int uS = sonar.ping();
  int d = uS / US_ROUNDTRIP_CM;
  Serial.print("Ping: ");
  Serial.println(d);
  if(d < 100)
  {
    if(d>50)
    {
      for(int j = 29; j >=0 ; j--)
      {
        for(int i=0 ; i <= 7 ; i++)
        {
          matrice.setRow(30-j, i,E[i]);
          matrice.setRow(29-j,i,L[i]);
          matrice.setRow(28-j,i,E[i]);
          matrice.setRow(27-j,i,C[i]);
          matrice.setRow(26-j,i,T[i]);
          matrice.setRow(25-j,i,R[i]);
          matrice.setRow(24-j,i,O[i]);
          matrice.setRow(23-j,i,N[i]);
          matrice.setRow(22-j,i,I[i]);
          matrice.setRow(21-j,i,Q[i]);
          matrice.setRow(20-j,i,U[i]);
          matrice.setRow(19-j,i,E[i]);

          matrice.setRow(18-j,i,SPACE[i]);

          matrice.setRow(17-j,i,C[i]);
          matrice.setRow(16-j,i,APO[i]);
          matrice.setRow(15-j,i,E[i]);
          matrice.setRow(14-j,i,S[i]);
          matrice.setRow(13-j,i,T[i]);

          matrice.setRow(12-j,i,SPACE[i]);

          matrice.setRow(11-j,i,C[i]);
          matrice.setRow(10-j,i,H[i]);
          matrice.setRow(9-j,i,O[i]);
          matrice.setRow(8-j,i,U[i]);
          matrice.setRow(7-j,i,E[i]);
          matrice.setRow(6-j,i,T[i]);
          matrice.setRow(5-j,i,T[i]);
          matrice.setRow(4-j,i,E[i]);

          matrice.setRow(3-j,i,SMILE[i]);
          matrice.setRow(2-j,i,SMILE[i]);
          matrice.setRow(1-j,i,SMILE[i]);
        }
        delay(200);
      }
    
    }
    else
    {
      for(int j = 29; j >=0 ; j--)
      {
        for(int i=0 ; i <= 7 ; i++)
        {
          matrice.setRow(30-j,i,e[i]);
          matrice.setRow(29-j,i,l[i]);
          matrice.setRow(28-j,i,e[i]);
          matrice.setRow(27-j,i,c[i]);
          matrice.setRow(26-j,i,t[i]);
          matrice.setRow(25-j,i,r[i]);
          matrice.setRow(24-j,i,o[i]);
          matrice.setRow(23-j,i,n[i]);
          matrice.setRow(22-j,i,i_[i]);
          matrice.setRow(21-j,i,q[i]);
          matrice.setRow(20-j,i,u[i]);
          matrice.setRow(19-j,i,e[i]);

          matrice.setRow(18-j,i,SPACE[i]);

          matrice.setRow(17-j,i,c[i]);
          matrice.setRow(16-j,i,apo[i]);
          matrice.setRow(15-j,i,e[i]);
          matrice.setRow(14-j,i,s[i]);
          matrice.setRow(13-j,i,t[i]);

          matrice.setRow(12-j,i,SPACE[i]);

          matrice.setRow(11-j,i,c[i]);
          matrice.setRow(10-j,i,h[i]);
          matrice.setRow(9-j,i,o[i]);
          matrice.setRow(8-j,i,u[i]);
          matrice.setRow(7-j,i,e[i]);
          matrice.setRow(6-j,i,t[i]);
          matrice.setRow(5-j,i,t[i]);
          matrice.setRow(4-j,i,e[i]);

          matrice.setRow(3-j,i,SMILE[i]);
          matrice.setRow(2-j,i,SMILE[i]);
          matrice.setRow(1-j,i,SMILE[i]);
        }
        delay(200);
    }
      for(int i=0;i<dc;i++)
      {
        matrice.clearDisplay(i);
      }
      delay(2000);

    }
  }
}

