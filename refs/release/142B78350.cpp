// Starting point from Iblis-2R, Release 0x1407EA880 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <cstdlib>
struct IAllocator{virtual void Slot0();virtual void* Alloc(unsigned long long,unsigned long long);virtual void Slot2();virtual void Slot3();virtual void Free(void*);};struct DefaultAllocator{const void* pVtbl;};
extern const char g_000000014169B820[];
extern DefaultAllocator g_DefaultAllocator;
extern IAllocator* g_pAllocator;
inline IAllocator* GetAllocator(){if(!g_pAllocator){g_DefaultAllocator.pVtbl=g_000000014169B820;g_pAllocator=reinterpret_cast<IAllocator*>(&g_DefaultAllocator);}return g_pAllocator;}
struct Instance_14152C930;
Instance_14152C930* sub_00000001407EA930(Instance_14152C930*);
void sub_000000014152C930();
// non-original: static holder models the observed singleton pointer construction and actual cleanup registration.
struct Holder{Instance_14152C930* value;Holder(){auto p=static_cast<Instance_14152C930*>(GetAllocator()->Alloc(0x1290A0,16));if(p)p=sub_00000001407EA930(p);value=p;std::atexit(sub_000000014152C930);}};
// 0x0000000142B78350
Instance_14152C930* sub_0000000142B78350(){static Holder holder;return holder.value;}
