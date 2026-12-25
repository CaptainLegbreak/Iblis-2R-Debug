// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409C2CB0;
struct Object_1409C2CB0_1;
struct Object_1409C2CB0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                  // 0xC0
};
struct Object_1409C2CB0_1
{
    void* p00;                          // 0x00
};

void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0

// 0x00000001409C2CB0
void* sub_00000001409C2CB0(Object_1409C2CB0* pArg1, Object_1409C2CB0_1* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_000000014052EE20(pLocal1, pArg3);
    void* pLocal2 = &pArg1->nC0;
    sub_000000014052F3F0(pLocal2, pArg4);
    return pArg1;
}
