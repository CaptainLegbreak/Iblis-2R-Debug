// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436B3CC0;
struct Object_1436B3CC0_1;
struct Object_1436B3CC0_2;
struct Object_1436B3CC0_2
{
    char _unk0x00[0x3A9];
    unsigned char n3A9;                     // 0x3A9
    char _unk0x3AA[0x9];
    unsigned char n3B3;                     // 0x3B3
    char _unk0x3B4[0x1];
    unsigned char n3B5;                     // 0x3B5
    unsigned char n3B6;                     // 0x3B6
    char _unk0x3B7[0x59];
    void* p410;                             // 0x410
    char _unk0x418[0x98];
    int n4B0;                               // 0x4B0
    int n4B4;                               // 0x4B4
    char _unk0x4B8[0xF0];
    int n5A8;                               // 0x5A8
    int n5AC;                               // 0x5AC
};
struct Object_1436B3CC0_1
{
    char _unk0x00[0xF0];
    void* pF0;                              // 0xF0
    char _unk0xF8[0x10];
    long long n108;                         // 0x108
    char _unk0x110[0xA8];
    Object_1436B3CC0* p1B8;                 // 0x1B8
    char _unk0x1C0[0xC5C];
    int nE1C;                               // 0xE1C
    char _unk0xE20[0xC];
    int nE2C;                               // 0xE2C
    char _unk0xE30[0x340];
    long long n1170;                        // 0x1170
    char _unk0x1178[0x70];
    int n11E8;                              // 0x11E8
};
struct Object_1436B3CC0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

extern char g_0000000149ADF508[];   // 0x0000000149ADF508
extern char g_0000000149ADF530[];   // 0x0000000149ADF530
extern char g_0000000149ADF578[];   // 0x0000000149ADF578
extern char g_0000000149ADF5A0[];   // 0x0000000149ADF5A0
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void sub_0000000143697AF0(void*, int);   // 0x0000000143697AF0
int sub_00000001436A5110(void*);   // 0x00000001436A5110

// 0x00000001436B3CC0
int sub_00000001436B3CC0(Object_1436B3CC0_1* pArg1, Object_1436B3CC0_2* pArg2)
{
    Object_1436B3CC0* pLocal1 = pArg1->p1B8;
    long long nLocal2 = -1;
    if (!pLocal1)
        return 0;
    switch (pArg1->n11E8)
    {
    case 0:
    case 5:
        return 0;
    }
    long long nLocal3 = pArg1->n108;
    if (pArg2->n3B5)
        nLocal2 = 0;
    else if (!pArg2->n3B3)
        nLocal2 = 0;
    else
    {
        switch (pArg1->n11E8)
        {
        case 1:
        case 4:
            if (pArg1->n1170 != -1)
                nLocal2 = pArg1->n1170;
            break;
        case 2:
        case 3:
            nLocal2 = pLocal1->n08;
        }
    }
    pArg2->n3B6 = 0;
    if (nLocal2 == -1 || nLocal2 > nLocal3)
    {
        if (pArg1->nE2C == 8 || pArg1->nE1C == 8 || pArg1->nE2C == 32 || pArg1->nE1C == 32)
        {
            if (nLocal2 - nLocal3 < 0x7D0 || pArg2->n4B0 != 0 || pArg2->n4B4 != 0)
            {
                if (!pArg2->n3B5 && pArg2->p410 != (void*)-1)
                {
                    pArg2->n3B6 = 1;
                    sub_0000000143694A40(pArg1, g_0000000149ADF508);
                }
                return 0;
            }
            if (pArg2->n3A9)
                return 0;
            sub_0000000143694A40(pArg1, g_0000000149ADF530, nLocal2 - nLocal3);
        }
        if (pArg1->nE2C == 4 || pArg1->nE1C == 4)
        {
            if (nLocal2 - nLocal3 < 0x7D0 || pArg2->n5A8 != 0 || pArg2->n5AC != 0)
            {
                if (!pArg2->n3B5 && pArg2->p410 != (void*)-1)
                {
                    pArg2->n3B6 = 1;
                    sub_0000000143694A40(pArg1, g_0000000149ADF578);
                }
                return 0;
            }
            if (pArg2->n3A9)
                return 0;
            sub_0000000143694A40(pArg1, g_0000000149ADF5A0, nLocal2 - nLocal3);
        }
        sub_0000000143697AF0(pArg2, 2);
        pArg1->pF0 = nullptr;
    }
    if (nLocal3 != 0)
        return sub_00000001436A5110(pArg1);
    return 0;
}
