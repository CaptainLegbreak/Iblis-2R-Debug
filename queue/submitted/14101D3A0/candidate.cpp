// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D450;
struct Object_14101D3A0;
struct Object_14101D3A0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7FF];
    unsigned char n838;                 // 0x838
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014101D450(Object_14101D450*);   // 0x000000014101D450
namespace pmSlotDesc { 
void pmSlotDesc(void*);   // 0x000000014101D620
}
void sub_000000014101D680(void*);   // 0x000000014101D680

// 0x000000014101D3A0
void* sub_000000014101D3A0(Object_14101D3A0* pArg1)
{
    sub_000000014101D450((Object_14101D450*)pArg1);
    VectorConstructorIterator(&pArg1->n38, 32, 64, (void(*)(void*))pmSlotDesc::pmSlotDesc);
    VectorConstructorIterator(&pArg1->n838, 48, 16, (void(*)(void*))sub_000000014101D680);
    pArg1->p08 = &pArg1->n38;
    pArg1->p18 = &pArg1->n838;
    return pArg1;
}
