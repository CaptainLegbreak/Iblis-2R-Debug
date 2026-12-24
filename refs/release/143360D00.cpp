// Starting point from Iblis-2R, Release 0x1409B76A0 (another build of the same source): right about what the function does, not about Debug's exact form.
union Tagged14005F1C0{unsigned char bHeap:1;unsigned long long nValue;};
void sub_000000014005EF70(Tagged14005F1C0*);
struct Callable_1409B76A0{virtual void Destroy(int);virtual void Finish();};
struct Allocator_1409B76A0{virtual void Slot0();virtual void Slot1();virtual void Slot2();virtual void Slot3();virtual void Free(void*);};
struct Owner_1409B76A0{char pad[16];Allocator_1409B76A0*a;};struct Item_1409B76A0{char pad[0x38];Tagged14005F1C0 tag;};
inline Callable_1409B76A0* Get_1409B76A0(Tagged14005F1C0*t){return t->bHeap?reinterpret_cast<Callable_1409B76A0*>(t->nValue&~1ull):reinterpret_cast<Callable_1409B76A0*>(t);}
// 0x0000000143360D00
void sub_0000000143360D00(Owner_1409B76A0*o,Item_1409B76A0*p){if(p){if(Get_1409B76A0(&p->tag))Get_1409B76A0(&p->tag)->Finish();auto a=o->a;if(auto f=Get_1409B76A0(&p->tag)){f->Destroy(0);sub_000000014005EF70(&p->tag);}a->Free(p);}}
