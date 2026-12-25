// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404B9380;
struct Object_1404B9860;
struct Object_1404B9860_1;
struct Object_1404B9860_2;
struct Object_1404B9860
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_1404B9860_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
#pragma pack(push, 1)
struct Object_1404B9860_2
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
    int n03;                            // 0x03
};
#pragma pack(pop)

extern Object_1404B9380 g_0000000149D5F81C[];   // 0x0000000149D5F81C

// 0x00000001404B9860
void sub_00000001404B9860(Object_1404B9860_2* pArg1)
{
    if (!pArg1)
    {
        return;
    }
    int nLocal1 = 0;
    for (; nLocal1 < 10; ++nLocal1)
    {
        if (!((Object_1404B9860*)g_0000000149D5F81C)[nLocal1].n08)
        {
            Object_1404B9860_1* pLocal2 = (Object_1404B9860_1*)((Object_1404B9860*)g_0000000149D5F81C + nLocal1);
            pLocal2->n00 = pArg1->n01;
            pLocal2->n04 = pArg1->n03;
            pLocal2->n08 = 1;
            break;
        }
    }
}
