// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_141565750_1;

void sub_0000000141565750(void*, Object_141565750_1*, void*, void*);   // 0x0000000141565750
void* sub_0000000142FE58B0();   // 0x0000000142FE58B0
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000142FE5840
void sub_0000000142FE5840()
{
    void* pLocal1 = (void*)12582912;
    void* pLocal2 = sub_0000000142FE58B0();
    void* pLocal3 = bc::AllocatorInstance();
    sub_0000000141565750(pLocal2, (Object_141565750_1*)pLocal3, (void*)12582912, (void*)"Renderer Pool");
}
