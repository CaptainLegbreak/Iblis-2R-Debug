// Starting point from Iblis-2R, Release 0x141324D40 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <string.h>
#include <ctype.h>
extern "C" __declspec(dllimport) unsigned long FormatMessageA(unsigned long,const void*,unsigned long,unsigned long,char*,unsigned long,void*);

extern char g_0000000141E78D90[1024];
// 0x000000014533CE70
char* sub_000000014533CE70(unsigned int nError)
{
 memset(g_0000000141E78D90,0,1024);
 unsigned int nSize=FormatMessageA(0x1200,nullptr,nError,0x400,g_0000000141E78D90,1024,nullptr);
 while(nSize){unsigned long long i=--nSize;if(!isspace((unsigned char)g_0000000141E78D90[nSize]))break;g_0000000141E78D90[i]=0;}
 return g_0000000141E78D90;
}

