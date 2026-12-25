// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14398CF80;
struct Object_14398CF80
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

extern char g_00000001483A29B0[];   // 0x00000001483A29B0
void* sub_00000001439286D0(void*, void*);   // 0x00000001439286D0
// iblis: differs its result is used here

// 0x000000014398CF80
void* sub_000000014398CF80(Object_14398CF80* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    sub_00000001439286D0(pArg1, pArg2);
    pArg1->p00 = g_00000001483A29B0;
    pArg1->p10 = pArg3;
    pArg1->n18 = nArg4;
    pArg1->n1C = nArg5;
    pArg1->p20 = pArg6;
    pArg1->p28 = pArg7;
    pArg1->p30 = pArg8;
    pArg1->p38 = pArg9;
    return pArg1;
}
