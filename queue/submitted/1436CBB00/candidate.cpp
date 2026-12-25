// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436CBB00)(void*);
struct Object_143694BA0;
struct Object_1436951F0_1;
struct Object_143695350_1;
struct Object_1436CBB00;
struct Object_1436CBB00_1;
struct Object_1436CBB00_2;
struct Object_1436CBB00_2
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    unsigned long long n10;                 // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
};
struct Object_1436CBB00_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1436CBB00
{
    char _unk0x00[0x1F0];
    void* ap1F0[1];                         // 0x1F0
    char _unk0x1F8[0x4D8];
    unsigned char n6D0;                     // 0x6D0
};
struct Object_143695350_1
{
    char _unk0x00[0x18];
    Object_1436CBB00* p18;                  // 0x18
    char _unk0x20[0x198];
    Object_1436CBB00_2* p1B8;               // 0x1B8
    char _unk0x1C0[0xB48];
    unsigned char* pD08;                    // 0xD08
    char _unk0xD10[0x4D8];
    int n11E8;                              // 0x11E8
};

extern Fn_1436CBB00 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern char g_0000000149AE3608[];   // 0x0000000149AE3608
extern char g_0000000149AE3620[];   // 0x0000000149AE3620
extern char g_0000000149AE3630[];   // 0x0000000149AE3630
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
int sub_00000001436951F0(Object_1436951F0_1*, void*, void*, long long, long long*);   // 0x00000001436951F0
int sub_0000000143695500(void*, int, void*, void*);   // 0x0000000143695500
int sub_00000001436CBFD0(Object_143695350_1*, long long, long long);   // 0x00000001436CBFD0
int sub_00000001436CC2B0(void*);   // 0x00000001436CC2B0
int sub_00000001436CC2F0(void*);   // 0x00000001436CC2F0
int sub_00000001436CC530(void*);   // 0x00000001436CC530
int sub_00000001436CC850(void*);   // 0x00000001436CC850
void* sub_00000001436CCAC0(void*, void*, void*);   // 0x00000001436CCAC0
void sub_00000001436CCB90(void*, int, int);   // 0x00000001436CCB90
int sub_00000001436CCBF0(void*, void*);   // 0x00000001436CCBF0

// 0x00000001436CBB00
int sub_00000001436CBB00(Object_143695350_1* pArg1, unsigned char* pArg2)
{
    int nLocal1 = 0;
    Object_1436CBB00* pLocal2 = pArg1->p18;
    Object_1436CBB00_1* pLocal3 = (Object_1436CBB00_1*)(&pLocal2->n6D0);
    Object_1436CBB00_2* pLocal4 = pArg1->p1B8;
    void* pLocal5 = pLocal2->ap1F0[0];
    unsigned char* pLocal6 = pArg1->pD08;
    *pArg2 = 0;
    if (pLocal4->n08 != 0)
    {
        long long nLocal7 = pLocal4->n00;
        nLocal1 = sub_00000001436CBFD0(pArg1, pLocal4->n00, pLocal4->n08);
        gpfn_00000001418A86E8((void*)nLocal7);
        if (nLocal1 != 0)
            return nLocal1;
    }
    sub_0000000143694A40(pArg1, g_0000000149AE3608, pLocal3->n00);
    void* pLocal8;
    unsigned char nLocal9;
    switch (pLocal3->n00)
    {
    case 0:
        nLocal1 = sub_00000001436951F0((Object_1436951F0_1*)pArg1, pLocal5, &pLocal4->n18, 1, (long long*)(&pLocal8));
        if (!pLocal8)
            break;
        sub_0000000143695500(pArg1, 1, &pLocal4->n18, (void*)1);
        pLocal4->n10 = 0;
        sub_00000001436CCB90(pArg1, 1, 7);
    case 1:
        do
        {
            nLocal1 = sub_00000001436951F0((Object_1436951F0_1*)pArg1, pLocal5, &nLocal9, 1, (long long*)(&pLocal8));
            if (!pLocal8)
                break;
            sub_0000000143695500(pArg1, 1, &nLocal9, (void*)1);
            pLocal6[pLocal4->n10] = nLocal9;
            ++pLocal4->n10;
        } while (nLocal9 & 0x80 && pLocal4->n10 < 4);
        if (nLocal1 != 0)
            break;
        pLocal4->p20 = sub_00000001436CCAC0(&pLocal6[0], (void*)pLocal4->n10, nullptr);
        pLocal4->n10 = 0;
        if (pLocal4->p20)
        {
            sub_00000001436CCB90(pArg1, pLocal3->n04, 7);
            break;
        }
        sub_00000001436CCB90(pArg1, 0, 0);
        if (pLocal4->n18 == 224)
        {
            sub_0000000143694A40(pArg1, g_0000000149AE3620);
            *pArg2 = 1;
        }
        break;
    case 2:
        nLocal1 = sub_00000001436CC2F0(pArg1);
        if (nLocal1 != 0)
            break;
        if (pArg1->n11E8 == 1)
        {
            nLocal1 = sub_00000001436CC850(pArg1);
            if (nLocal1 == 0)
            {
                nLocal1 = sub_00000001436CC2B0(pArg1);
                *pArg2 = 1;
            }
            pLocal3->n04 = 0;
        }
        else
        {
            nLocal1 = sub_00000001436CC530(pArg1);
            if (nLocal1 == 0)
                sub_00000001436CCB90(pArg1, 0, 3);
        }
        break;
    case 3:
    case 5:
    case 6:
        nLocal1 = sub_00000001436CCBF0(pArg1, pArg2);
        break;
    default:
        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE3630);
        *pArg2 = 1;
    }
    if (nLocal1 == 81)
        nLocal1 = 0;
    return nLocal1;
}
