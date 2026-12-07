#include <stdio.h>
int main(void){char s[100];scanf("%s",s);for(int i=0;s[i]!='\0';i++){if(s[i]>='a'&&s[i]<='z')s[i]-=32;else if(s[i]>='A'&&s[i]<='Z')s[i]+=32;}printf("%s",s);return 0;}
