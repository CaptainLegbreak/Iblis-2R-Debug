// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143417F50;
struct Object_1434180D0;
struct Object_143418510;
struct Object_143418570;
struct Object_1434751F0;
struct Object_1434756F0;
struct Object_143472660;
struct Object_143472660_1;
struct Object_143472660_2;
struct Object_143472660
{
    char _unk0x00[0x148];
    Object_143472660_2* p148;           // 0x148
    char _unk0x150[0x8];
    unsigned char n158;                 // 0x158
};
struct Object_143472660_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143472660_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};

int sub_0000000143417F50(Object_143417F50*);   // 0x0000000143417F50
int sub_00000001434180D0(Object_1434180D0*);   // 0x00000001434180D0
void* sub_0000000143418510(Object_143418510*);   // 0x0000000143418510
// iblis: differs the caller takes 8 bytes
void sub_0000000143418570(Object_143418570*, void*);   // 0x0000000143418570
void* sub_00000001434747D0(void*);   // 0x00000001434747D0
void* sub_00000001434750D0(void*);   // 0x00000001434750D0
int sub_00000001434751F0(Object_1434751F0*);   // 0x00000001434751F0
bool sub_0000000143475360(void*);   // 0x0000000143475360
void* sub_00000001434756F0(Object_1434756F0*);   // 0x00000001434756F0
int sub_00000001434A4970(void*, int);   // 0x00000001434A4970

// 0x0000000143472660
int sub_0000000143472660(Object_143472660* pArg1, int nArg2)
{
    void* pLocal1 = (void*)0xFFFFFFFFFFFFFFFFULL;
    int nLocal2 = -1;
    sub_0000000143418570((Object_143418570*)sub_00000001434750D0(&pArg1->n158), &((Object_143472660_1*)((long long)nArg2))->n00);
    sub_00000001434756F0((Object_1434756F0*)sub_00000001434747D0(&pArg1->p148->n10));
    int nLocal3 = sub_00000001434180D0((Object_1434180D0*)sub_00000001434750D0(&pArg1->n158));
    if (nLocal3 == 32)
    {
    }
    else
    {
        nLocal3 = sub_0000000143417F50((Object_143417F50*)sub_00000001434750D0(&pArg1->n158));
    }
    int nLocal4 = 3;
    void* pLocal5;
    while ((nLocal3 = sub_00000001434180D0((Object_1434180D0*)sub_00000001434750D0(&pArg1->n158)), nLocal3 != -1) && (pLocal5 = sub_00000001434747D0(&pArg1->p148->n10), nLocal4 = sub_00000001434A4970(pLocal5, nLocal3), nLocal4 & 1))
    {
        if (nLocal4 >= 2)
        {
            pLocal1 = sub_0000000143418510((Object_143418510*)sub_00000001434750D0(&pArg1->n158));
            nLocal2 = sub_00000001434751F0((Object_1434751F0*)sub_00000001434747D0(&pArg1->p148->n10));
        }
    }
    if (nLocal4)
    {
        nLocal2 = sub_00000001434751F0((Object_1434751F0*)sub_00000001434747D0(&pArg1->p148->n10));
        pLocal1 = sub_0000000143418510((Object_143418510*)sub_00000001434750D0(&pArg1->n158));
    }
    if ((long long)pLocal1 >= 0)
    {
        if (nLocal2 == 2)
        {
            return 1;
        }
        else
        {
            if (nLocal2 == 1 && (char)sub_0000000143475360(&pArg1->p148->n08))
            {
                sub_00000001434756F0((Object_1434756F0*)sub_00000001434747D0(&pArg1->p148->n08));
                int nLocal6 = 3;
                sub_0000000143418570((Object_143418570*)sub_00000001434750D0(&pArg1->n158), pLocal1);
                void* pLocal7;
                while ((nLocal3 = sub_0000000143417F50((Object_143417F50*)sub_00000001434750D0(&pArg1->n158)), nLocal3 != -1) && (pLocal7 = sub_00000001434747D0(&pArg1->p148->n08), nLocal6 = sub_00000001434A4970(pLocal7, nLocal3), nLocal6 & 1))
                {
                }
                if (nLocal6)
                {
                    return 1;
                }
                else
                {
                    return 0;
                }
            }
            else
            {
                return 0;
            }
        }
    }
    else
    {
        return 0;
    }
}
