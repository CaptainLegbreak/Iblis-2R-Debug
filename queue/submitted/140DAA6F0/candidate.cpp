// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_140563D20;
struct Object_140DAA6F0;
struct Object_140DAA6F0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};

void* sub_0000000140563D20(Object_140563D20*, void*, int, int);   // 0x0000000140563D20
void sub_0000000140DAD5B0(void*);   // 0x0000000140DAD5B0
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000140DAA6F0
void* sub_0000000140DAA6F0(Object_140DAA6F0* pArg1)
{
    void* pLocal1 = pArg1;
    sub_0000000140563D20((Object_140563D20*)pLocal1, bc::AllocatorInstance(), 8, 1);
    sub_0000000140DAD5B0(&pArg1->nA0);
    return pArg1;
}
