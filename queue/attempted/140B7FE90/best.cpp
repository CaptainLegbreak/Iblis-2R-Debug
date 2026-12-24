// Non-original four owned-node containers followed by a real tail subobject. Free repeats its null check after initialization can mutate the owner.
struct HeapInit_14075F1C0;
HeapInit_14075F1C0* sub_000000014075F1C0();
struct IAllocator_415AEB00;
extern IAllocator_415AEB00 allocator;
struct Allocator{virtual void S0();virtual void S1();virtual void S2();virtual void S3();virtual void Free(void*);};struct Container{char p[0x18];unsigned long long count;void* data;void Clear();   // 0x0000000140B836D0
};struct Tail;
void sub_0000000140B807F0(Tail*); // 0x0000000140B807F0
struct Owner{Container a,b,c,d;char tail[8];};
// 0x0000000140B7FE90
void sub_0000000140B7FE90(Owner* owner){owner->a.Clear();owner->b.Clear();owner->c.Clear();owner->d.Clear();sub_0000000140B807F0((Tail*)owner->tail);}
