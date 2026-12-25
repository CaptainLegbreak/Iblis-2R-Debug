// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A60D0;
struct Object_1434A60D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3F];
    void* p50;                              // 0x50
    char _unk0x58[0x8];
    void* p60;                              // 0x60
};

extern char g_00000001481F5288[];   // 0x00000001481F5288
void sub_00000001433D7C20(void*);   // 0x00000001433D7C20
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_00000001434C7D70(void*);   // 0x00000001434C7D70
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001434A60D0
void sub_00000001434A60D0(Object_1434A60D0* pArg1)
{
    pArg1->p00 = g_00000001481F5288;
    void* pLocal1 = pArg1->p50;
    sub_00000001433D7C20(pLocal1);
    sub_000000014533DB30(pArg1->p60);
    sub_00000001433DA3A0(&pArg1->n10);
    sub_00000001434C7D70(pArg1);
}
