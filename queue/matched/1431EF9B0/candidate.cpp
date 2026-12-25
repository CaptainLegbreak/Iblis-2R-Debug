// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431EF9B0;
struct Object_1431EF9B0_1;
struct Object_1431EF9B0_1
{
    void* p00;                              // 0x00
    Object_1431EF9B0* p08;                  // 0x08
};
struct Object_1431EF9B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001431ED590(void*);   // 0x00000001431ED590
void* sub_00000001431F11C0(void*, void*);   // 0x00000001431F11C0
void* sub_00000001431F12C0(void*);   // 0x00000001431F12C0
void sub_00000001431F1DC0(void*);   // 0x00000001431F1DC0
void sub_00000001431F7460(void*, void*);   // 0x00000001431F7460
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001431EF9B0
void* sub_00000001431EF9B0(void* pArg1)
{
    void* pLocal1 = operator new(40);
    Object_1431EF9B0* pLocal2 = pLocal1 ? (Object_1431EF9B0*)sub_00000001431ED590(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_1431EF9B0_1 tLocal4;
    sub_00000001431F12C0(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_00000001431F7460(&tLocal4, pLocal3);
    sub_00000001431F11C0(pArg1, &tLocal4);
    sub_00000001431F1DC0(&tLocal4);
    return pArg1;
}
