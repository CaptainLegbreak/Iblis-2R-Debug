// Starting point from Iblis-2R, Release 0x140B4CD90 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <intrin.h>
struct sub_0000000140B4CD70_Callback;
using sub_0000000140B4CD70_Function=void(*)(void*,sub_0000000140B4CD70_Callback*);
struct sub_0000000140B4CD70_Callback {void* pUnk0x00;sub_0000000140B4CD70_Function pfnCall;void* pContext;};
int sub_0000000140B4CD70(sub_0000000140B4CD70_Callback*);
extern "C" unsigned long long __cdecl _beginthreadex(void*,unsigned,unsigned(__stdcall*)(void*),void*,unsigned,unsigned*);
extern "C" int* __cdecl _errno();
extern "C" __declspec(dllimport) unsigned long __stdcall ResumeThread(void*);
extern const int g_000000014157AB8C;
// Starts a suspended one-shot callback thread, then publishes and resumes it.
// Non-original callback cast expresses the equivalent 32-bit return and pointer ABI.
// Volatile callback polling preserves the observed thread publication protocol.
// 0x000000014378F7B0
int sub_000000014378F7B0(sub_0000000140B4CD70_Callback* p,sub_0000000140B4CD70_Function fn,void* context,unsigned stackSize){auto handle=_beginthreadex(nullptr,stackSize,reinterpret_cast<unsigned(__stdcall*)(void*)>(sub_0000000140B4CD70),p,4,nullptr);if(!handle)return *_errno();p->pUnk0x00=(void*)handle;while(*(sub_0000000140B4CD70_Function volatile*)&p->pfnCall)_mm_pause();p->pfnCall=fn;p->pContext=context;ResumeThread(p->pUnk0x00);return g_000000014157AB8C;}
