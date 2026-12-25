// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143476410;
struct Object_143476410_1;
struct Object_143476410_1
{
    virtual void* Slot0(int);
};
struct Object_143476410
{
    void* p00;                              // 0x00
    Object_143476410_1* p08;                // 0x08
    unsigned char n10;                      // 0x10
};

extern char g_00000001481EF770[];   // 0x00000001481EF770
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_0000000143476360(void*);   // 0x0000000143476360

// 0x0000000143476410
void sub_0000000143476410(Object_143476410* pArg1)
{
    pArg1->p00 = g_00000001481EF770;
    Object_143476410_1* pLocal1 = pArg1->p08;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    sub_00000001433DA3A0(&pArg1->n10);
    sub_0000000143476360(pArg1);
}
