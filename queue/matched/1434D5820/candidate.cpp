// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434D5820;
struct Object_1434D5820_1;
struct Object_1434D5820_2;
struct Object_1434D5820
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
};
struct Object_1434D5820_1
{
    void* p00;                          // 0x00
};
struct Object_1434D5820_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001434D7510(void*);   // 0x00000001434D7510
void sub_00000001434E0D70(void*, int);   // 0x00000001434E0D70

// 0x00000001434D5820
void* sub_00000001434D5820(Object_1434D5820* pArg1, void* pArg2)
{
    if (pArg1->n10 == pArg1->n14)
    {
        sub_00000001434E0D70(pArg1, pArg1->n10 + 1);
    }
    Object_1434D5820_1* pLocal2 = (Object_1434D5820_1*)sub_0000000140335550((void*)8, (void**)pArg1->p08 + pArg1->n10);
    pLocal2->p00 = ((Object_1434D5820_2*)sub_00000001434D7510(pArg2))->p00;
    void* pLocal1 = pLocal2;
    ++pArg1->n10;
    return pLocal1;
}
