// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434ED830;
struct Object_1434ED830_1;
struct Object_1434ED830_2;
struct Object_1434ED830_2
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x103];
    void* p128;                             // 0x128
    int n130;                               // 0x130
    int n134;                               // 0x134
    char _unk0x138[0x160];
    void* p298;                             // 0x298
    void* p2A0;                             // 0x2A0
    char _unk0x2A8[0x38];
    int n2E0;                               // 0x2E0
};
struct Object_1434ED830_1
{
    void* _unk0x00[2];
};
struct Object_1434ED830
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3();
};

extern char g_000000014B07A1B0[];   // 0x000000014B07A1B0
int sub_00000001434F0A20(void*, int, void*);   // 0x00000001434F0A20
void* sub_00000001434F9E50(void*);   // 0x00000001434F9E50
void* sub_00000001434FA650(void*);   // 0x00000001434FA650
void* sub_00000001434FA7B0(void*);   // 0x00000001434FA7B0
void* sub_00000001434FABB0(void*, void*);   // 0x00000001434FABB0
void* sub_00000001434FB4F0(void*, void*);   // 0x00000001434FB4F0
void sub_00000001434FB8B0(void*);   // 0x00000001434FB8B0
void sub_00000001434FBA90(void*);   // 0x00000001434FBA90
void* sub_00000001434FD1F0(void*, void*);   // 0x00000001434FD1F0
void* sub_00000001434FDC30(void*, int);   // 0x00000001434FDC30
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001434ED830
int sub_00000001434ED830(void* pArg1, int nArg2, int nArg3, void* pArg4)
{
    Object_1434ED830* pLocal1 = (Object_1434ED830*)sub_00000001434FA650(pArg1);
    void* pLocal2 = (void*)(unsigned long long)(unsigned int)pLocal1->Slot3();
    Object_1434ED830_1 tLocal3;
    Object_1434ED830_1* pLocal4 = &tLocal3;
    void* pLocal5;
    void* pLocal6 = sub_00000001434F9E50(sub_00000001434FB4F0(&pLocal5, sub_00000001434FABB0(pLocal4, sub_00000001434FA7B0(pArg1))));
    sub_00000001434FBA90(&pLocal5);
    if (!pLocal6)
    {
        sub_00000001437D6850(1006);
        int nLocal7 = 0;
        sub_00000001434FB8B0(pArg1);
        return nLocal7;
    }
    Object_1434ED830_2* pLocal8 = (Object_1434ED830_2*)sub_00000001434FDC30(g_000000014B07A1B0, 0);
    pLocal8->an24[0] = 0;
    pLocal8->p128 = pLocal6;
    pLocal8->n130 = 1;
    pLocal8->n134 = nArg2;
    pLocal8->n2E0 = 0;
    pLocal8->p298 = nullptr;
    pLocal8->p2A0 = pLocal2;
    if (!sub_00000001434F0A20(pLocal8, nArg3, pArg4))
    {
        sub_00000001434FD1F0(g_000000014B07A1B0, pLocal8);
        int nLocal9 = 0;
        sub_00000001434FB8B0(pArg1);
        return nLocal9;
    }
    int nLocal10 = 1;
    sub_00000001434FB8B0(pArg1);
    return nLocal10;
}
