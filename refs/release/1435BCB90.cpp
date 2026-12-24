// Starting point from Iblis-2R, Release 0x14081A630 (another build of the same source): right about what the function does, not about Debug's exact form.
struct IAllocator_415AEB00{virtual void Slot0();virtual void Slot1();virtual void Slot2();virtual void Slot3();virtual void Free(void*);};
IAllocator_415AEB00*sub_00000001436E8960(); // 0x00000001436E8960
union Tagged14005F1C0{unsigned char bHeap:1;unsigned long long nValue;};
void sub_000000014005EF70(Tagged14005F1C0*);

struct sub_00000001409198E0Strc;
void sub_0000000142CA1670(sub_00000001409198E0Strc* p);   // 0x0000000142CA1670
struct IAllocator{virtual void Slot0();virtual void Slot1();virtual void Slot2();virtual void Slot3();virtual void Free(void*);};
struct DefaultAllocator{const void*pVtbl;};
extern const char g_000000014169B820[];
extern DefaultAllocator g_DefaultAllocator;
extern IAllocator*g_pAllocator;
struct Target_88BA30{virtual void Destroy(int);};
struct Function_88BA30{unsigned long long word;char rest[0x20];void Reset(){auto target=(*(unsigned char*)&word&1)?(Target_88BA30*)(word&~1ull):(Target_88BA30*)this;if(target){target->Destroy(0);sub_000000014005EF70((Tagged14005F1C0*)this);}}};
struct Object_88BA30{char pad0[0x18];void*shared;void*data;unsigned long long size;long long capacity;Function_88BA30 first,second;~Object_88BA30(){second.Reset();first.Reset();if(capacity>=0){auto old=data;sub_00000001436E8960()->Free(old);data=nullptr;}if(shared)sub_0000000142CA1670((sub_00000001409198E0Strc*)shared);}};
// Non-original inferred deleting-dtor ABI and tagged callable prefixes. Explicit callable Reset methods express the observed destruction; wrapper members have trivial C++ destructors.
// 0x00000001435BCB90
Object_88BA30*sub_00000001435BCB90(Object_88BA30*p,unsigned int flags){p->~Object_88BA30();if(flags&1){auto a=g_pAllocator;if(!a){g_DefaultAllocator.pVtbl=g_000000014169B820;a=(IAllocator*)&g_DefaultAllocator;g_pAllocator=a;}a->Free(p);}return p;}
