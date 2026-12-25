// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14367FCC0)(void*);
struct Object_14367FCC0;
struct Object_14367FCC0_1;
struct Object_14367FCC0_2;
struct Object_1436815B0;
struct Object_14367FCC0_2
{
    char _unk0x00[0x10];
    Object_14367FCC0_2* p10;                // 0x10
};
struct Object_14367FCC0_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    char _unk0x28[0x18];
    Object_14367FCC0* p40;                  // 0x40
    char _unk0x48[0x8];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    char _unk0x78[0x8];
    int n80;                                // 0x80
    char _unk0x84[0x14];
    void** p98;                             // 0x98
};
struct Object_14367FCC0
{
    char _unk0x00[0x10];
    Object_14367FCC0_2* p10;                // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
};

extern Fn_14367FCC0 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern char g_0000000149ADCCEC[];   // 0x0000000149ADCCEC
extern char g_0000000149ADCD2C[];   // 0x0000000149ADCD2C
extern char g_0000000149ADCD48[];   // 0x0000000149ADCD48
extern char g_0000000149ADCD58[];   // 0x0000000149ADCD58
extern char g_0000000149ADCD68[];   // 0x0000000149ADCD68
extern char g_0000000149ADCD88[];   // 0x0000000149ADCD88
extern char g_0000000149ADCD98[];   // 0x0000000149ADCD98
extern char g_0000000149ADCDB0[];   // 0x0000000149ADCDB0
extern char g_0000000149ADCDC0[];   // 0x0000000149ADCDC0
extern char g_0000000149ADCDD0[];   // 0x0000000149ADCDD0
extern char g_0000000149ADCDE0[];   // 0x0000000149ADCDE0
extern char g_0000000149ADCDF0[];   // 0x0000000149ADCDF0
extern char g_0000000149ADCE00[];   // 0x0000000149ADCE00
extern char g_0000000149ADCE28[];   // 0x0000000149ADCE28
extern char g_0000000149ADCE44[];   // 0x0000000149ADCE44
extern char g_0000000149ADCE50[];   // 0x0000000149ADCE50
extern char g_0000000149ADCE70[];   // 0x0000000149ADCE70
extern char g_0000000149ADCE88[];   // 0x0000000149ADCE88
extern char g_000000014B07BF33[];   // 0x000000014B07BF33
extern char g_000000014B07BF34[];   // 0x000000014B07BF34
extern char g_000000014B07BF35[];   // 0x000000014B07BF35
extern char g_000000014B07BF36[];   // 0x000000014B07BF36
extern char g_000000014B07BF37[];   // 0x000000014B07BF37
extern char g_000000014B07BF38[];   // 0x000000014B07BF38
void sub_0000000143666AD0(void*);   // 0x0000000143666AD0
int sub_000000014367F690(void**, void*, ...);   // 0x000000014367F690
void* sub_00000001436805A0(void*);   // 0x00000001436805A0
void sub_00000001436815B0(Object_1436815B0*, int, void*);   // 0x00000001436815B0
void* sub_00000001436815F0(void*);   // 0x00000001436815F0
void* sub_0000000143681800(void*, void*);   // 0x0000000143681800
int sub_0000000143682C70(void*, void*, void*);   // 0x0000000143682C70
bool sub_0000000143682D00(void*, void*);   // 0x0000000143682D00
int sub_000000014369FA30(void*, void*);   // 0x000000014369FA30
int sub_000000014369FBC0(void*, void*, void*);   // 0x000000014369FBC0

// 0x000000014367FCC0
int sub_000000014367FCC0(Object_14367FCC0_1* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_14367FCC0* pLocal1 = nullptr;
    void* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    int nLocal4 = 0;
    sub_0000000143666AD0(pArg1->p50);
    pArg1->p50 = nullptr;
    if (pArg1->n80 == 1)
        sub_00000001436815B0((Object_1436815B0*)(&pArg1->n80), 1, nullptr);
    void* pLocal5 = pArg1->p60;
    if (!pLocal5)
        pLocal5 = sub_0000000143681800(pArg1->p58, g_0000000149ADCD48);
    if (pLocal5)
        pArg2 = pLocal5;
    if (!pArg2)
    {
        switch (pArg1->n18)
        {
        case 4:
            pArg2 = g_0000000149ADCD58;
            break;
        case 2:
            pArg2 = sub_00000001436805A0(pArg1->p68);
            if (!pArg2)
                pArg2 = sub_00000001436805A0(pArg1->p20);
            if (!pArg2 && pArg1->p68)
                pArg2 = g_0000000149ADCD68;
            break;
        default:
            pArg2 = sub_00000001436805A0(pArg1->p68);
        }
    }
    if (pArg1->n18 == 4)
    {
        pLocal1 = pArg1->p40;
        if (pLocal1)
            pLocal2 = &pLocal1->n20;
    }
    else if (pArg2 && !pLocal5 && sub_0000000143682D00(pArg2, g_0000000149ADCD88) && (nArg4 == 0 || !pArg1->p68))
        pArg2 = nullptr;
    if (!sub_0000000143681800(pArg1->p58, g_0000000149ADCD98))
    {
        if (!pArg3 && (pArg1->p68 || pArg1->p70 || pArg2 && !sub_000000014369FBC0(pArg2, g_0000000149ADCDB0, (void*)10)))
            pArg3 = g_0000000149ADCDC0;
        if (pArg3 && sub_000000014369FA30(pArg3, g_0000000149ADCDD0) && !pArg1->p70 && !pArg1->p68)
            pArg3 = nullptr;
        if (pArg3)
        {
            void* pLocal6 = nullptr;
            void* pLocal7 = nullptr;
            if (pArg1->p70)
            {
                pLocal6 = sub_00000001436815F0(pArg1->p70);
                if (!pLocal6)
                    nLocal4 = 27;
            }
            if (nLocal4 == 0 && pArg1->p68)
            {
                pLocal7 = sub_00000001436815F0(pArg1->p68);
                if (!pLocal7)
                    nLocal4 = 27;
            }
            if (nLocal4 == 0)
                nLocal4 = sub_000000014367F690(&pArg1->p50, g_0000000149ADCE00, pArg3, pLocal6 ? g_0000000149ADCDF0 : g_000000014B07BF38, pLocal6 ? pLocal6 : g_000000014B07BF37, pLocal6 ? g_0000000149ADCD2C : g_000000014B07BF36, pLocal7 ? g_0000000149ADCDE0 : g_000000014B07BF35, pLocal7 ? pLocal7 : g_000000014B07BF34, pLocal7 ? g_0000000149ADCCEC : g_000000014B07BF33);
            do
            {
                gpfn_00000001418A86E8(pLocal6);
                pLocal6 = nullptr;
            } while (0);
            do
            {
                gpfn_00000001418A86E8(pLocal7);
                pLocal7 = nullptr;
            } while (0);
            if (nLocal4 != 0)
                return nLocal4;
        }
    }
    if (pArg2)
    {
        nLocal4 = sub_0000000143682C70(&pArg1->p50, pArg2, pLocal2);
        if (nLocal4 != 0)
            return nLocal4;
    }
    if (!sub_0000000143681800(pArg1->p58, g_0000000149ADCE28))
    {
        if (pArg1->p98)
            pLocal3 = *pArg1->p98;
        else if (pArg2 && nArg4 == 0 && pArg1->n18 != 4)
            pLocal3 = g_0000000149ADCE44;
        if (pLocal3)
        {
            nLocal4 = sub_000000014367F690(&pArg1->p50, g_0000000149ADCE50, pLocal3);
            if (nLocal4 != 0)
                return nLocal4;
        }
    }
    if (pArg1->n80 == 1)
        sub_00000001436815B0((Object_1436815B0*)(&pArg1->n80), 1, pArg1->p50);
    if (pArg1->n18 == 4 && pLocal1)
    {
        pArg3 = nullptr;
        if (sub_0000000143682D00(pArg2, g_0000000149ADCE70))
            pArg3 = g_0000000149ADCE88;
        for (Object_14367FCC0_2* pLocal8 = pLocal1->p10; pLocal8; pLocal8 = pLocal8->p10)
        {
            nLocal4 = sub_000000014367FCC0((Object_14367FCC0_1*)pLocal8, nullptr, pArg3, nArg4);
            if (nLocal4 != 0)
                return nLocal4;
        }
    }
    return nLocal4;
}
