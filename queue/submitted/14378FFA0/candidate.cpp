// Starting point from Iblis-2R, Release 0x140B4CE40 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <setjmpex.h>
extern "C" int _setjmpex(jmp_buf); // 0x0000000145B4AA10
extern "C" __declspec(dllimport) int IsDebuggerPresent();
extern "C" __declspec(dllimport) void RaiseException(unsigned long,unsigned long,unsigned long,const unsigned long long*);
void sub_0000000143A48590(void*,int); // 0x0000000143A48590
struct ThreadName_140B4CE40{unsigned long nType;const char* szName;unsigned long nThread,nFlags;};
// 0x000000014378FFA0
void sub_000000014378FFA0(const char* szName)
{
 if(!IsDebuggerPresent()){
 } else {
  const unsigned long nExceptionCode = 0x406D1388;
{ 
  jmp_buf tEnv;
  if(setjmp(tEnv)==0){
   ThreadName_140B4CE40 tInfo;tInfo.nType=0x1000;tInfo.szName=szName;tInfo.nThread=-1;tInfo.nFlags=0;
   __try{RaiseException(nExceptionCode,0,3,(const unsigned long long*)&tInfo);}
   __except(1){}
   sub_0000000143A48590(tEnv,1);
  }
 }
 }
}




