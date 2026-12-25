// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF7620;
struct Object_144FF7620_1;
struct Object_144FF7620_1
{
    void* p00;                              // 0x00
    Object_144FF7620* p08;                  // 0x08
};
struct Object_144FF7620
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140352C60(void*);   // 0x0000000140352C60
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC3800(void*, void*, void*, void*, void*);   // 0x0000000144FC3800
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144FF1D30(void*);   // 0x0000000144FF1D30
void* sub_0000000144FF1D40(void*);   // 0x0000000144FF1D40
void* sub_0000000144FF1DC0(void*);   // 0x0000000144FF1DC0
void* sub_0000000145006AA0(void*, void*);   // 0x0000000145006AA0
void* sub_0000000145006B10(void*);   // 0x0000000145006B10
void sub_0000000145010D30(void*);   // 0x0000000145010D30
void sub_00000001450381E0(void*, void*);   // 0x00000001450381E0

// 0x0000000144FF7620
void* sub_0000000144FF7620(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = operator new(216);
    Object_144FF7620* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1D30(pArg5);
        void* pLocal4 = sub_0000000144FF1D40(pArg4);
        void* pLocal5 = sub_0000000144FF1DC0(pArg3);
        void* pLocal6 = sub_0000000140352C60(pArg2);
        pLocal2 = (Object_144FF7620*)sub_0000000144FC3800(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF7620* pLocal7 = pLocal2;
    void* pLocal8 = &pLocal7->n10;
    Object_144FF7620_1 tLocal9;
    sub_0000000145006B10(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_00000001450381E0(&tLocal9, pLocal8);
    sub_0000000145006AA0(pArg1, &tLocal9);
    sub_0000000145010D30(&tLocal9);
    return pArg1;
}
