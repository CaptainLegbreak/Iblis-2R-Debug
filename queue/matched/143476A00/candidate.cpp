// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143476A00;
struct Object_143478DB0;
struct Object_143476A00
{
    virtual void* Slot0(int);
};
struct Object_143478DB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x47];
    Object_143476A00* p58;                  // 0x58
};

extern char g_00000001481EF7C0[];   // 0x00000001481EF7C0
extern char g_000000014B079DA8[];   // 0x000000014B079DA8
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0
void sub_00000001434759C0(void*);   // 0x00000001434759C0
void sub_0000000143478DB0(Object_143478DB0*);   // 0x0000000143478DB0

// 0x0000000143476A00
void sub_0000000143476A00(Object_143478DB0* pArg1)
{
    pArg1->p00 = g_00000001481EF7C0;
    void* pLocal1;
    sub_0000000143424F60(&pLocal1, g_000000014B079DA8);
    sub_0000000143478DB0(pArg1);
    Object_143476A00* pLocal2 = pArg1->p58;
    void* pLocal3;
    if (pLocal2)
        pLocal3 = pLocal2->Slot0(1);
    else
        pLocal3 = nullptr;
    pArg1->p58 = nullptr;
    sub_0000000143424FD0(&pLocal1);
    sub_00000001433DA3A0(&pArg1->n10);
    sub_00000001434759C0(pArg1);
}
