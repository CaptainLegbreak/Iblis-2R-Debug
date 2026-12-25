// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF7AF0;
struct Object_144FF7AF0_1;
struct Object_144FF7AF0_1
{
    void* p00;                              // 0x00
    Object_144FF7AF0* p08;                  // 0x08
};
struct Object_144FF7AF0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC2120(void*, void*, void*, void*, void*);   // 0x0000000144FC2120
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1DF0(void*);   // 0x0000000144FF1DF0
void* sub_0000000144FF1E10(void*);   // 0x0000000144FF1E10
void* sub_0000000144FF1EA0(void*);   // 0x0000000144FF1EA0
void* sub_0000000145006DD0(void*, void*);   // 0x0000000145006DD0
void* sub_0000000145006E40(void*);   // 0x0000000145006E40
void sub_0000000145010E70(void*);   // 0x0000000145010E70
void sub_0000000145038220(void*, void*);   // 0x0000000145038220

// 0x0000000144FF7AF0
void* sub_0000000144FF7AF0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = operator new(408);
    Object_144FF7AF0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1DF0(pArg5);
        void* pLocal4 = sub_0000000144FF1EA0(pArg4);
        void* pLocal5 = sub_0000000144FF1C80(pArg3);
        void* pLocal6 = sub_0000000144FF1E10(pArg2);
        pLocal2 = (Object_144FF7AF0*)sub_0000000144FC2120(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF7AF0* pLocal7 = pLocal2;
    void* pLocal8 = &pLocal7->n10;
    Object_144FF7AF0_1 tLocal9;
    sub_0000000145006E40(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_0000000145038220(&tLocal9, pLocal8);
    sub_0000000145006DD0(pArg1, &tLocal9);
    sub_0000000145010E70(&tLocal9);
    return pArg1;
}
