// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436857D0)(void*);
struct Object_1436857D0;
struct Object_1436857D0_1;
struct Object_1436875F0;
struct Object_1436875F0_1;
struct Object_1436857D0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    Object_1436875F0* p48;                  // 0x48
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
    unsigned char n59;                      // 0x59
    unsigned char n5A;                      // 0x5A
    unsigned char n5B;                      // 0x5B
};
struct Object_1436857D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
    unsigned char n59;                      // 0x59
    unsigned char n5A;                      // 0x5A
    unsigned char n5B;                      // 0x5B
};

extern Fn_1436857D0 g_0000000149ADA088;   // 0x0000000149ADA088
int sub_00000001436875F0(Object_1436875F0_1**, Object_1436875F0*);   // 0x00000001436875F0

// 0x00000001436857D0
bool sub_00000001436857D0(Object_1436857D0_1* pArg1, Object_1436857D0* pArg2)
{
    pArg2->n00 = pArg1->n00;
    pArg2->n04 = pArg1->n04;
    pArg2->n58 = pArg1->n58;
    pArg2->n59 = pArg1->n59;
    pArg2->n5A = pArg1->n5A;
    pArg2->n5B = pArg1->n5B;
    do
    {
        if (sub_00000001436875F0((Object_1436875F0_1**)(&pArg2->n48), pArg1->p48))
            return false;
    } while (0);
    do
    {
        if (pArg1->p08)
        {
            pArg2->p08 = g_0000000149ADA088(pArg1->p08);
            if (!pArg2->p08)
                return false;
        }
        else
            pArg2->p08 = nullptr;
    } while (0);
    do
    {
        if (pArg1->p10)
        {
            pArg2->p10 = g_0000000149ADA088(pArg1->p10);
            if (!pArg2->p10)
                return false;
        }
        else
            pArg2->p10 = nullptr;
    } while (0);
    do
    {
        if (pArg1->p18)
        {
            pArg2->p18 = g_0000000149ADA088(pArg1->p18);
            if (!pArg2->p18)
                return false;
        }
        else
            pArg2->p18 = nullptr;
    } while (0);
    do
    {
        if (pArg1->p20)
        {
            pArg2->p20 = g_0000000149ADA088(pArg1->p20);
            if (!pArg2->p20)
                return false;
        }
        else
            pArg2->p20 = nullptr;
    } while (0);
    do
    {
        if (pArg1->p28)
        {
            pArg2->p28 = g_0000000149ADA088(pArg1->p28);
            if (!pArg2->p28)
                return false;
        }
        else
            pArg2->p28 = nullptr;
    } while (0);
    do
    {
        if (pArg1->p30)
        {
            pArg2->p30 = g_0000000149ADA088(pArg1->p30);
            if (!pArg2->p30)
                return false;
        }
        else
            pArg2->p30 = nullptr;
    } while (0);
    do
    {
        if (pArg1->p38)
        {
            pArg2->p38 = g_0000000149ADA088(pArg1->p38);
            if (!pArg2->p38)
                return false;
        }
        else
            pArg2->p38 = nullptr;
    } while (0);
    do
    {
        if (pArg1->p40)
        {
            pArg2->p40 = g_0000000149ADA088(pArg1->p40);
            if (!pArg2->p40)
                return false;
        }
        else
            pArg2->p40 = nullptr;
    } while (0);
    do
    {
        if (pArg1->p50)
        {
            pArg2->p50 = g_0000000149ADA088(pArg1->p50);
            if (!pArg2->p50)
                return false;
        }
        else
            pArg2->p50 = nullptr;
    } while (0);
    return true;
}
