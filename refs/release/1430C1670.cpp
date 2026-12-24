// Starting point from Iblis-2R, Release 0x140C7B6B0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <new>
struct IAllocator_0000000141527E90;
extern IAllocator_0000000141527E90 g_0000000141998D18;
extern const char g_00000001416AC908[];
struct Allocator{virtual void Slot0();virtual void* Alloc(unsigned long long,unsigned);};
void* sub_0000000140C478D0(void*,void*,void*);
struct Object{const void* vptr;char base8[0x1D8];float first,second,third,fourth;unsigned count;};
// 0x00000001430C1670
Object* sub_00000001430C1670(void*,void* a,void* b){auto p=static_cast<Object*>(reinterpret_cast<Allocator*>((char*)&g_0000000141998D18)->Alloc(0x1F8,4));if(p){new(p)Object;sub_0000000140C478D0(p,a,b);p->vptr=g_00000001416AC908;p->first=1.f;p->second=.5f;p->third=1.f;p->fourth=.025f;p->count=100;return p;}return nullptr;}
