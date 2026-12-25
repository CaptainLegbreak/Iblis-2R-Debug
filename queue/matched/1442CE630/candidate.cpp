// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442AECE0;
struct Object_1442CF070;
struct Object_1442CF070_1;
struct Object_1443B1CF0;
struct Object_1443B1CF0_1;
struct Object_1442CE630;
struct Object_1442CE630_1;
struct Object_1442CE630_2;
struct Object_1442CE630
{
    int n00;                            // 0x00
    char _unk0x04[0x19C];
    int a1A0[4342];
    Object_1442CE630_1* p4578;          // 0x4578
};
struct Object_1442CE630_2
{
    long long _unk0x00[26];
};
struct Object_1442CE630_1
{
    char _unk0x00[0x70];
    Object_1442CE630_2 a70[1];
};

extern char g_0000000149CAB9C8[];   // 0x0000000149CAB9C8
extern char g_0000000149CAB9E0[];   // 0x0000000149CAB9E0
extern char g_0000000149CABA00[];   // 0x0000000149CABA00
void sub_00000001442AECE0(Object_1442AECE0*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001442CF070(Object_1442CF070*, Object_1442CF070_1*);   // 0x00000001442CF070
void sub_00000001443B1CF0(Object_1443B1CF0*, Object_1443B1CF0_1*);   // 0x00000001443B1CF0

// 0x00000001442CE630
int sub_00000001442CE630(Object_1442CE630* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = 0;
    int nLocal2;
    if (nArg2 == 1)
    {
        nLocal2 = pArg1->a1A0[0];
    }
    else
    {
        if (nArg2 == 2)
        {
            nLocal2 = pArg1->a1A0[1];
        }
        else
        {
            if (nArg2 == 4)
            {
                nLocal2 = pArg1->a1A0[2];
            }
            else
            {
                sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n00), 1, g_0000000149CAB9C8);
                return pArg1->n00;
            }
        }
    }
    if (nLocal2 < 0 || nLocal2 >= 15)
    {
        sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n00), 1, g_0000000149CAB9E0);
        return pArg1->n00;
    }
    pLocal1 = &pArg1->p4578->a70[nLocal2];
    if (!sub_00000001442CF070((Object_1442CF070*)pLocal1, (Object_1442CF070_1*)pArg3))
    {
        sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n00), 1, g_0000000149CABA00);
    }
    else
    {
        sub_00000001443B1CF0((Object_1443B1CF0*)pArg3, (Object_1443B1CF0_1*)pLocal1);
    }
    return pArg1->n00;
}
