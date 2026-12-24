struct IAllocator_415AEB00{virtual void Slot0();virtual void Slot1();virtual void Slot2();virtual void Slot3();virtual void Free(void*);};
IAllocator_415AEB00* sub_00000001436E8960(); // 0x00000001436E8960
struct sub_00000001401AC680_Obj;
void sub_00000001401AC680(sub_00000001401AC680_Obj*);
struct Element{char bytes[0x138];};struct Deque{Element** map;unsigned long long mapSize,offset,size;void Clear();};
// Inferred engine8-element block deque teardown; not MSVC stddeque whose blockcount differs for312B elements.



// non-original: the parameter as a one-member struct passed by value, which gives the original's home slots
struct Param0_1401AC6E0 { Deque* value; };
// 0x00000001404F2DD0
void sub_00000001404F2DD0(Param0_1401AC6E0 self_p){ Deque* self = self_p.value;self->Clear();}
