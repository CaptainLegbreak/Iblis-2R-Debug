// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436A4010_1;
struct Object_1436AC620_1;
struct Object_1436AC620_2;
struct Object_1436D2AF0_1;
struct Object_1436D2AF0_3;
struct Object_1436D32B0_1;
struct Object_1436B3FE0;
struct Object_1436B3FE0_1;
struct Object_1436B3FE0_2;
struct Object_1436B3FE0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
};
struct Object_1436B3FE0_1
{
    char _unk0x00[0x148];
    void* p148;                         // 0x148
    char _unk0x150[0x48];
    void* p198;                         // 0x198
    char _unk0x1A0[0x206];
    unsigned char n3A6;                 // 0x3A6
    char _unk0x3A7[0x8];
    unsigned char n3AF;                 // 0x3AF
};
struct Object_1436B3FE0_2
{
    char _unk0x00[0x760];
    long long a760[1];
};

extern char g_0000000149ADF524[];   // 0x0000000149ADF524
extern char g_0000000149ADF564[];   // 0x0000000149ADF564
extern char g_0000000149ADF56C[];   // 0x0000000149ADF56C
extern char g_0000000149ADF594[];   // 0x0000000149ADF594
extern char g_0000000149ADF628[];   // 0x0000000149ADF628
extern char g_0000000149ADF640[];   // 0x0000000149ADF640
extern char g_0000000149ADF64C[];   // 0x0000000149ADF64C
extern char g_0000000149ADF654[];   // 0x0000000149ADF654
extern char g_0000000149ADF668[];   // 0x0000000149ADF668
extern char g_0000000149ADF680[];   // 0x0000000149ADF680
extern char g_0000000149ADF690[];   // 0x0000000149ADF690
extern char g_0000000149ADF6A0[];   // 0x0000000149ADF6A0
extern char g_000000014B07C0A5[];   // 0x000000014B07C0A5
extern char g_000000014B07C0A6[];   // 0x000000014B07C0A6
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
int sub_0000000143699EF0(void*, void*, unsigned char, void*, void*);   // 0x0000000143699EF0
void* sub_00000001436A4010(Object_1436A4010_1*, void*);   // 0x00000001436A4010
void* sub_00000001436AC620(Object_1436AC620_2*, Object_1436AC620_1*, void*);   // 0x00000001436AC620
int sub_00000001436B3950(void*, unsigned char);   // 0x00000001436B3950
int sub_00000001436B3B30(void*);   // 0x00000001436B3B30
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001436D2AF0(Object_1436D2AF0_3*, Object_1436D2AF0_1*, unsigned char);   // 0x00000001436D2AF0
int sub_00000001436D32B0(Object_1436D32B0_1*, unsigned char);   // 0x00000001436D32B0
int sub_00000001436DDBD0(void*, unsigned char);   // 0x00000001436DDBD0

// 0x00000001436B3FE0
int sub_00000001436B3FE0(Object_1436B3FE0_2* pArg1, Object_1436B3FE0_1* pArg2, Object_1436B3FE0* pArg3, void* pArg4, void* pArg5, unsigned char nArg6)
{
    void* pLocal1 = 0;
    int nLocal2 = 0;
    if (pArg3->n04 == 128)
    {
        pLocal1 = g_0000000149ADF628;
        nLocal2 = sub_00000001436DDBD0(pArg1, nArg6);
        if (nLocal2)
        {
            return nLocal2;
        }
    }
    else
    {
        if (pArg3->n04 == 4)
        {
            pLocal1 = g_0000000149ADF640;
            nLocal2 = sub_00000001436D2AF0((Object_1436D2AF0_3*)pArg1, (Object_1436D2AF0_1*)pArg2, nArg6);
            if (nLocal2)
            {
                return nLocal2;
            }
        }
        else
        {
            if (pArg3->n04 == 8)
            {
                pLocal1 = g_0000000149ADF64C;
                nLocal2 = sub_00000001436D32B0((Object_1436D32B0_1*)pArg1, nArg6);
                if (nLocal2)
                {
                    return nLocal2;
                }
            }
            else
            {
                if (pArg3->n04 == 2)
                {
                    pLocal1 = g_0000000149ADF524;
                    nLocal2 = sub_0000000143699EF0(pArg1, pArg2, nArg6, pArg4, pArg5);
                    if (nLocal2)
                    {
                        return nLocal2;
                    }
                }
                else
                {
                    if (pArg3->n04 == 1)
                    {
                        if ((nArg6 && pArg2->n3A6 && !sub_00000001436AC620((Object_1436AC620_2*)pArg1, (Object_1436AC620_1*)pArg2, g_0000000149ADF668)) || (!nArg6 && pArg2->n3AF && !sub_00000001436A4010((Object_1436A4010_1*)pArg1, g_0000000149ADF680)))
                        {
                            pLocal1 = g_0000000149ADF564;
                            nLocal2 = sub_00000001436B3950(pArg1, nArg6);
                            if (nLocal2)
                            {
                                return nLocal2;
                            }
                        }
                        pArg3->n0C = 1;
                    }
                }
            }
        }
    }
    if (pArg3->n04 == 64)
    {
        if (!nArg6 && pArg1->a760[65] && !sub_00000001436A4010((Object_1436A4010_1*)pArg1, g_0000000149ADF690))
        {
            pLocal1 = g_0000000149ADF56C;
            nLocal2 = sub_00000001436B3B30(pArg1);
            if (nLocal2)
            {
                return nLocal2;
            }
        }
        pArg3->n0C = 1;
    }
    if (pLocal1)
    {
        sub_0000000143694A40(pArg1, g_0000000149ADF6A0, nArg6 ? g_0000000149ADF654 : g_0000000149ADF594, pLocal1, nArg6 ? (pArg2->p148 ? pArg2->p148 : g_000000014B07C0A5) : (pArg2->p198 ? pArg2->p198 : g_000000014B07C0A6));
        pArg3->n0D = ((!pArg3->n0C) != false) == false ? 0 : 1;
    }
    else
    {
        pArg3->n0D = 0;
    }
    return 0;
}
