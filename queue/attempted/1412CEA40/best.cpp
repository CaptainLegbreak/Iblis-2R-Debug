
#include <intrin.h>
struct IAllocator_415AEB00{virtual void Slot0();virtual void Slot1();virtual void Slot2();virtual void Slot3();virtual void Free(void*);};
IAllocator_415AEB00* sub_00000001436E8960(); // 0x00000001436E8960
struct RefCount_14089E520{virtual void Slot0();virtual void Slot1();virtual void Destroy();virtual void DeleteThis();long volatile nUses,nWeaks;};
struct String_140533370{void* pData;unsigned long long nSize;long long nCapacity;char inlineBuffer[16];~String_140533370();   // 0x0000000140366EE0
};
struct Shared_140533370{void* pObject;RefCount_14089E520* pControl;~Shared_140533370();   // 0x0000000141066CA0
};
struct Object_140533370{char unk0[0x18];String_140533370 first;char unk40[0xD8-0x40];Shared_140533370 ref;String_140533370 last;~Object_140533370();};
// 0x00000001412CEA40
Object_140533370::~Object_140533370(){}
