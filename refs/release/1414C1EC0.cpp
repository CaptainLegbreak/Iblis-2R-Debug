// Starting point from Iblis-2R, Release 0x140772010 (another build of the same source): right about what the function does, not about Debug's exact form.
// Source by chat 2r-mkh0 (esk), released as a near miss; it matches since match.py learned more of what link-time code generation does.
extern "C" long _InterlockedExchangeAdd(volatile long*,long);
extern "C" long _InterlockedIncrement(volatile long*);
#pragma intrinsic(_InterlockedExchangeAdd,_InterlockedIncrement)
struct Shared_00000001405A5060 { virtual void Destroy(int); volatile long nRefs; };
struct String_1407737E0 { Shared_00000001405A5060* pShared; };
struct View_140772010 { const char* pText; int nLength; };
String_1407737E0* sub_0000000141A39BD0(String_1407737E0*,const char*,int); // 0x0000000141A39BD0
typedef void (*Free_00000001405A5060)(void*,int);
extern Free_00000001405A5060 g_0000000141CF8068;
void sub_0000000140771F10(void*,int);
// 0x00000001414C1EC0
String_1407737E0* sub_00000001414C1EC0(View_140772010* pView,String_1407737E0* pOut)
{
 if(!pView->nLength) { pOut->pShared=nullptr; return pOut; }
 String_1407737E0 temporary;
 pOut->pShared=sub_0000000141A39BD0(&temporary,pView->pText,pView->nLength)->pShared;
 if(pOut->pShared) _InterlockedIncrement(&pOut->pShared->nRefs);
 Shared_00000001405A5060* pShared=temporary.pShared;
 if(pShared && _InterlockedExchangeAdd(&pShared->nRefs,-1)==1) {
  pShared->Destroy(0);
  if(g_0000000141CF8068) g_0000000141CF8068(pShared,0); else sub_0000000140771F10(pShared,0);
 }
 return pOut;
}
