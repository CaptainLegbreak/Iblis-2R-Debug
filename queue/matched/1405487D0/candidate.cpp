// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_1405487D0;
struct Object_1405487D0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void sub_00000001405482A0(void*, int);   // 0x00000001405482A0
void* sub_0000000140548620(void*, void*);   // 0x0000000140548620
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x00000001405487D0
void* sub_00000001405487D0(Object_1405487D0* pArg1)
{
    void* pLocal1 = pArg1;
    sub_0000000140548620(pLocal1, bc::AllocatorInstance());
    void* pLocal2 = &pArg1->n18;
    sub_00000001405482A0(pLocal2, 0);
    return pArg1;
}
