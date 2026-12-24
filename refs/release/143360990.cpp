// Starting point from Iblis-2R, Release 0x1409B7510 (another build of the same source): right about what the function does, not about Debug's exact form.
struct IAllocator_415AEB00{virtual void Slot0();virtual void*Allocate(unsigned long long,unsigned long long);virtual void Slot2();virtual void Slot3();virtual void Free(void*);};
IAllocator_415AEB00*sub_00000001436E8960(); // 0x00000001436E8960
struct Resource_1409B7510{virtual void Slot0();virtual void Slot1();virtual void Release();};
struct Block_1409B7510{void*data;unsigned long long count;long long capacity;~Block_1409B7510(){if(capacity>=0){auto memory=data;auto a=sub_00000001436E8960();a->Free(memory);data=nullptr;}}};
struct Item_1409B7510{void*pad;Resource_1409B7510*resource;void*gap;Block_1409B7510 first,second;};struct Owner_1409B7510{char pad[16];IAllocator_415AEB00*allocator;};
// non-original: inferred resource release and two owning block destructor views.
// 0x0000000143360990
void sub_0000000143360990(Owner_1409B7510*owner,Item_1409B7510*item){if(item){if(item->resource){item->resource->Release();item->resource=nullptr;}auto allocator=owner->allocator;item->second.~Block_1409B7510();item->first.~Block_1409B7510();allocator->Free(item);}}

