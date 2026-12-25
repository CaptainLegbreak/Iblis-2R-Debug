// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D8B9E0;
struct Object_142D8B9E0_1;
struct Object_142D8B9E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB7];
    void* pC0;                          // 0xC0
    unsigned char nC8;                  // 0xC8
};
struct Object_142D8B9E0_1
{
    void* p00;                          // 0x00
};

void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_00000001410625B0(void*, void*);   // 0x00000001410625B0

// 0x0000000142D8B9E0
void* sub_0000000142D8B9E0(Object_142D8B9E0* pArg1, void* pArg2, void* pArg3, Object_142D8B9E0_1* pArg4, void* pArg5)
{
    void* pLocal1 = pArg1;
    sub_00000001410625B0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n08;
    sub_000000014052EE20(pLocal2, pArg3);
    pArg1->pC0 = pArg4->p00;
    void* pLocal3 = &pArg1->nC8;
    sub_000000014052F3F0(pLocal3, pArg5);
    return pArg1;
}
