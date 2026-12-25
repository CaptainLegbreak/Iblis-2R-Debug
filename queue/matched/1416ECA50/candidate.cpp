// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416ECA50;
struct Object_1416ECA50_1;
struct Object_1416ECA50_2;
struct Object_1416ECA50_3;
struct Object_1416ECA50
{
    char _unk0x00[0x10];
    Object_1416ECA50_2* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_1416ECA50_1
{
    long long _unk0x00[5];
};
struct Object_1416ECA50_2
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
};
struct Object_1416ECA50_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0xC];
};

extern int g_0000000149A21920;   // 0x0000000149A21920
extern char g_000000014ADC9060[];   // 0x000000014ADC9060
int sub_00000001416F0870(void*, void*, void*, void*, void*, int);   // 0x00000001416F0870

// 0x00000001416ECA50
void* sub_00000001416ECA50(int nArg1)
{
    Object_1416ECA50* pLocal1 = (Object_1416ECA50*)((Object_1416ECA50_1*)g_000000014ADC9060 + g_0000000149A21920);
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = pLocal1->p10->n08 - 1;
    int nLocal5 = nLocal3 + (nLocal4 - nLocal3) / 2;
    void* pLocal7;
    unsigned short nLocal6;
    if (!sub_00000001416F0870(&nArg1, (void*)1, &nLocal6, (void*)1, &pLocal7, 0) && pLocal7 == (void*)1)
    {
        while (nLocal4 >= nLocal3)
        {
            ++nLocal2;
            nLocal5 = (nLocal4 + nLocal3) / 2;
            if (((Object_1416ECA50_3*)pLocal1->p18)[nLocal5].n00 == nLocal6)
            {
                return (Object_1416ECA50_3*)pLocal1->p18 + nLocal5;
            }
            if (nLocal6 < ((Object_1416ECA50_3*)pLocal1->p18)[nLocal5].n00)
            {
                nLocal4 = nLocal5 - 1;
            }
            else
            {
                nLocal3 = nLocal5 + 1;
            }
            if (nLocal2 > 1000)
            {
                break;
            }
        }
    }
    return &((Object_1416ECA50_3*)pLocal1->p18)[31];
}
