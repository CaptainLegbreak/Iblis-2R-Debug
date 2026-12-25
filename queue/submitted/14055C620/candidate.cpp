// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14055C620;
struct Object_14055C620_1;
struct Object_14055C620_1
{
    char _unk0x00[0x8];
};
struct Object_14055C620
{
    char _unk0x00[0x28];
    Object_14055C620_1 t28;                 // 0x28
    unsigned char n30;                      // 0x30
};

void* sub_000000014055CDB0(void*, void*);   // 0x000000014055CDB0
void* sub_000000014055D190(void*, void*);   // 0x000000014055D190

// 0x000000014055C620
void* sub_000000014055C620(Object_14055C620* pArg1, void* pArg2, Object_14055C620_1* pArg3, void* pArg4)
{
    Object_14055C620* pLocal1 = pArg1;
    sub_000000014055CDB0(pLocal1, pArg2);
    pArg1->t28 = *pArg3;
    void* pLocal2 = &pArg1->n30;
    sub_000000014055D190(pLocal2, pArg4);
    return pArg1;
}
