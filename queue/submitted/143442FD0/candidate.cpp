// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143442FD0;
struct Object_143442FD0_1;
struct Object_143442FD0_1
{
    virtual void* Slot0(int);
};
struct Object_143442FD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x128];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x47];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x37];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x27];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x2F];
    Object_143442FD0_1* p208;               // 0x208
};

extern char g_00000001481E3B78[];   // 0x00000001481E3B78
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_0000000143438E80(void*);   // 0x0000000143438E80
void sub_0000000143495F00(void*);   // 0x0000000143495F00

// 0x0000000143442FD0
void sub_0000000143442FD0(Object_143442FD0* pArg1)
{
    pArg1->p00 = g_00000001481E3B78;
    Object_143442FD0_1* pLocal1 = pArg1->p208;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    sub_0000000143495F00(&pArg1->n1D8);
    sub_0000000143495F00(&pArg1->n1B0);
    sub_0000000143438E80(&pArg1->n178);
    sub_00000001433DA3A0(&pArg1->n130);
}
