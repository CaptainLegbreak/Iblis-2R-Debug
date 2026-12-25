// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140E99FB0;
struct Object_140E99FB0_1;
struct Object_140E99FB0_2;
struct Object_140E99FB0_3;
struct Object_140E99FB0
{
    char _unk0x00[8];
};
struct Object_140E99FB0_1
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
    char _unk0x174[0x1A538];
    int a1A6AC[3];
    int a1A6B8[1];
};
struct Object_140E99FB0_2
{
    int n00;                            // 0x00
};
struct Object_140E99FB0_3
{
    char _unk0x00[8];
};

void sub_0000000140446210(void*);   // 0x0000000140446210
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_00000001406A3800(void*);   // 0x00000001406A3800
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140E9D8C0(void*, void*, void*);   // 0x0000000140E9D8C0
bool sub_0000000140E9DCF0(void*, int);   // 0x0000000140E9DCF0

// 0x0000000140E99FB0
void sub_0000000140E99FB0(Object_140E99FB0_1* pArg1, void* pArg2)
{
    if (sub_0000000140E9DCF0(pArg2, 1) && StatsGetCurrentStat((UNIT*)pArg2, 210, 0) < 1)
    {
        Object_140E99FB0 tLocal1;
        sub_0000000140E9D8C0(&tLocal1, pArg1, pArg2);
        if (sub_00000001406A37A0(&tLocal1))
        {
            int nLocal2 = pArg1->n170;
            pArg1->a1A6AC[((Object_140E99FB0_2*)sub_00000001406A3800(&tLocal1))->n00] = nLocal2;
        }
        sub_0000000140446210(&tLocal1);
        return;
    }
    if (sub_0000000140E9DCF0(pArg2, 2) && StatsGetCurrentStat((UNIT*)pArg2, 210, 0) < 2)
    {
        Object_140E99FB0_3 tLocal3;
        sub_0000000140E9D8C0(&tLocal3, pArg1, pArg2);
        if (sub_00000001406A37A0(&tLocal3))
        {
            int nLocal4 = pArg1->n170;
            pArg1->a1A6B8[((Object_140E99FB0_2*)sub_00000001406A3800(&tLocal3))->n00] = nLocal4;
        }
        sub_0000000140446210(&tLocal3);
    }
}
