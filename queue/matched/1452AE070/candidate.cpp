// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452AE070;
struct Object_1452AE070
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001493BE4A8[];   // 0x00000001493BE4A8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_000000014074B3C0(void*);   // 0x000000014074B3C0
void* sub_00000001452AF0D0(void*);   // 0x00000001452AF0D0
void* sub_00000001452AFC40(void*, void*, unsigned char, void*, void*);   // 0x00000001452AFC40

// 0x00000001452AE070
void* sub_00000001452AE070(Object_1452AE070* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493BE4A8;
    void* pLocal1 = sub_0000000140335550((void*)40, &pArg1->n10);
    void* pLocal2 = *(void**)sub_0000000140600B90(pArg5);
    void* pLocal3 = *(void**)sub_000000014074B3C0(pArg4);
    unsigned char nLocal4 = *(unsigned char*)sub_0000000140352CE0(pArg3);
    void* pLocal5 = sub_00000001452AF0D0(pArg2);
    sub_00000001452AFC40(pLocal1, pLocal5, nLocal4, pLocal3, pLocal2);
    return pArg1;
}
