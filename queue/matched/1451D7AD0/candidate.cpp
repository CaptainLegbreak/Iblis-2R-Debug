// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1451D7AD0)(void*, void*, void*, int, void*, void*);
struct Object_1451D7AD0;
struct Object_1451D7AD0_1;
struct Object_1451D7AD0_1
{
    char _unk0x00[0x10];
    Fn_1451D7AD0 p10;                       // 0x10
};
struct Object_1451D7AD0
{
    Object_1451D7AD0_1* p00;                // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x4F];
    unsigned char n70;                      // 0x70
};

int sub_0000000145039C00();   // 0x0000000145039C00
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
void* sub_00000001451DA6B0(void*, void*);   // 0x00000001451DA6B0
void* sub_00000001451DA970(void*, void*);   // 0x00000001451DA970
void* sub_00000001451DC450(void*, void*);   // 0x00000001451DC450

// 0x00000001451D7AD0
void sub_00000001451D7AD0(Object_1451D7AD0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!*(unsigned char*)sub_000000014511DF30(&pArg1->n20))
        return;
    void* pLocal1 = &pArg1->n70;
    void* pLocal2 = sub_00000001451DA6B0(pLocal1, pArg2);
    int* pLocal3 = (int*)sub_00000001451DA970(pLocal2, &pArg3);
    Fn_1451D7AD0 pLocal4 = pArg1->p00->p10;
    int nLocal5 = sub_0000000145039C00() - *pLocal3;
    void* pLocal6 = pArg3;
    pLocal4(pArg1, pArg2, pLocal6, nLocal5, pLocal3, pArg4);
    void* pLocal7 = &pArg1->n70;
    void* pLocal8 = sub_00000001451DA6B0(pLocal7, pArg2);
    sub_00000001451DC450(pLocal8, &pArg3);
}
