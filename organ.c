/*
  Program µÙ¶ÞÝ
  File    organ.c
  Create  2024/05/01
  Update  2024/05/06
  By      Kenoh
*/
/* Ë®³¼Þ */
void disp(int key,char oc,int lv) {
  char c,cp;
  char *kd="CcDdEFfGgAaB";
  char *md="C C#D D#E F F#G G#A A#B ";
  char *nd="ÄÞ ÄÞ#Ú  Ú# Ð  Ì§ Ì§#¿  ¿# ×  ×# ¼  ";
  oc+=(key+5)/12;
  cp=(key+5)%12;
  c=*(kd+cp);
  printf("µ¸À°ÌÞ=%d  %c%c %c%c%c %3d\n",oc,*(md+cp*2),*(md+cp*2+1),*(nd+cp*3),*(nd+cp*3+1),*(nd+cp*3+2),lv);
}
/* Ò²Ý */
void main() {
  int i,w;
  char kb;
  char oc=1;
  unsigned char ontei[51]={246,232,219,200,194,182,172,162,152,143,135,127,119,112,105,99,93,87,82,77,72,68,64,60,56,52,49,46,43,40,37,35,0,30,0,26,0,22,21,0,18,0,15,14,0,12,0,10,0,8,7};
  char *key="zxcvawsdrftghujikol;74856/*102.=";
  printf("µÙ¶ÞÝ for PC-G850\n\n");
  while(1) {
    kb=getch();
    if (kb==' ') {
      break;
    } else if (kb=='-') {
      if (oc>0)
        oc-=1;
    } else if (kb=='+') {
      if (oc<4)
        oc+=1;
    } else {
      w=strlen(key);
      for (i=0;i<w;i++) {
        if (*(key+i)==tolower(kb)) {
          break;
        }
      }
      if (i<w) {
        w=i+oc*12-5;
        if (w>=0 && w<sizeof ontei/sizeof *ontei) {
          w=*(ontei+w);
          disp(i,oc,w);
          beep(w,162500/(166+22*w),1);
        }
      }
    }
  }
}
