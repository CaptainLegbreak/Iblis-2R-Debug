// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343A540;
struct Object_14343A540_1;
struct sub_0000000143440100_Self;
struct Object_14343A540_1
{
    virtual void* Slot0(int);
};
struct Object_14343A540
{
    virtual void* Slot0(int);
};
struct sub_0000000143440100_Self
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    Object_14343A540* p20;                  // 0x20
    void* p28;                              // 0x28
    char _unk0x30[0x10];
    Object_14343A540_1* p40;                // 0x40
    void* p48;                              // 0x48
};

extern char g_00000001481DBF08[];   // 0x00000001481DBF08
extern char g_00000001481DC018[];   // 0x00000001481DC018
void sub_0000000143440100(sub_0000000143440100_Self*);   // 0x0000000143440100
void* sub_0000000143441FD0(void*, int);   // 0x0000000143441FD0
void sub_0000000143485660(void*);   // 0x0000000143485660
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014343A540
void sub_000000014343A540(sub_0000000143440100_Self* pArg1)
{
    pArg1->p00 = g_00000001481DBF08;
    pArg1->p08 = g_00000001481DC018;
    sub_000000014533DB30(pArg1->p18);
    Object_14343A540* pLocal1 = pArg1->p20;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    if (pArg1->p28)
        sub_000000014533DB30(pArg1->p28);
    Object_14343A540_1* pLocal3 = pArg1->p40;
    void* pLocal4;
    if (pLocal3)
        pLocal4 = pLocal3->Slot0(1);
    else
        pLocal4 = nullptr;
    void* pLocal5 = pArg1->p48;
    void* pLocal6;
    if (pLocal5)
        pLocal6 = sub_0000000143441FD0(pLocal5, 1);
    else
        pLocal6 = nullptr;
    sub_0000000143440100(pArg1);
    sub_0000000143485660(pArg1);
}
