// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439AA890;
struct Object_1439AA890_1;
struct Object_1439AA890_2;
struct Object_1439AA890_3;
struct Object_1439AA890_4;
struct Object_1439AA890_5;
struct Object_1439AA890_5
{
    virtual void* Slot0(int);
    char _unk0x08[0x28];
    Object_1439AA890_4* p30;                // 0x30
};
struct Object_1439AA890_4
{
    virtual void* Slot0(int);
};
struct Object_1439AA890_3
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_1439AA890_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_1439AA890_1
{
    virtual void* Slot0(int);
    char _unk0x08[0x138];
    int n140;                               // 0x140
    char _unk0x144[0x14];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x1F];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x4F];
    Object_1439AA890_5* p1C8;               // 0x1C8
    unsigned char n1D0;                     // 0x1D0
};
struct Object_1439AA890
{
    void* p00;                              // 0x00
    Object_1439AA890_1* p08;                // 0x08
};

extern char g_00000001483A7098[];   // 0x00000001483A7098
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
void sub_000000014393AEA0(void*);   // 0x000000014393AEA0
void* sub_00000001439B3290(void*, void*);   // 0x00000001439B3290
void* sub_00000001439B4700(void*);   // 0x00000001439B4700

// 0x00000001439AA890
void sub_00000001439AA890(Object_1439AA890* pArg1)
{
    pArg1->p00 = g_00000001483A7098;
    if (!pArg1->p08->n178)
    {
        for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_00000001439B4700(&pArg1->p08->n158); ++nLocal1)
        {
            if ((*(Object_1439AA890_2**)sub_00000001439B3290(&pArg1->p08->n158, (void*)nLocal1))->p18)
            {
                void* pLocal2 = (*(Object_1439AA890_3**)sub_00000001439B3290(&pArg1->p08->n158, (void*)nLocal1))->p18;
                sub_00000001437D56D0(pLocal2);
            }
        }
    }
    if (pArg1->p08->n1D0)
    {
        Object_1439AA890_4* pLocal3 = pArg1->p08->p1C8->p30;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = pLocal3->Slot0(1);
        else
            pLocal4 = nullptr;
    }
    if (pArg1->p08->n140 == -1)
    {
        Object_1439AA890_5* pLocal5 = pArg1->p08->p1C8;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = pLocal5->Slot0(1);
        else
            pLocal6 = nullptr;
    }
    Object_1439AA890_1* pLocal7 = pArg1->p08;
    void* pLocal8;
    if (pLocal7)
        pLocal8 = pLocal7->Slot0(1);
    else
        pLocal8 = nullptr;
    sub_000000014393AEA0(pArg1);
}
