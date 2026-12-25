// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14308B320;
struct Object_14308B320
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    void* p30;                              // 0x30
};

void* sub_0000000142BB4D20(void*, void*, void*);   // 0x0000000142BB4D20
void* sub_0000000143077EF0(void*, void*, void*, void*, void*);   // 0x0000000143077EF0
void* sub_00000001430906A0(void*);   // 0x00000001430906A0

// 0x000000014308B320
void* sub_000000014308B320(Object_14308B320* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Object_14308B320* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    void* pLocal3 = pArg3;
    void* pLocal4 = pArg4;
    void* pLocal5 = pArg5;
    sub_0000000143077EF0(pLocal1, &pLocal2, &pLocal3, &pLocal4, &pLocal5);
    void* pLocal6 = &pArg1->n20;
    void* pLocal7 = pArg6;
    void* pLocal8 = pArg7;
    sub_0000000142BB4D20(pLocal6, &pLocal7, &pLocal8);
    pArg1->p30 = sub_00000001430906A0(pArg1);
    return pArg1;
}
