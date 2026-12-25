// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B93EF0;
struct Object_143BA1050;
struct Object_143BA1230;
struct Object_143BA18F0;
struct Object_143BA25E0;
struct Object_143BA2740;
struct Object_143BA2740_1;
struct Object_143BA2740_2;
struct Object_143BA2740_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x50];
};
struct Object_143BA2740
{
    Object_143BA2740_2* p00;            // 0x00
    char _unk0x08[0x46D0];
    Object_143BA2740_1 a46D8[3];
    char _unk0x47F8[0x30];
    unsigned char n4828;                // 0x4828
    char _unk0x4829[0x7];
    int n4830;                          // 0x4830
    char _unk0x4834[0x34];
    int n4868;                          // 0x4868
};
struct Object_143BA2740_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

int sub_0000000143B98930(void*);   // 0x0000000143B98930
bool sub_0000000143B99D20(Object_143B93EF0*);   // 0x0000000143B99D20
int sub_0000000143B99DD0(void*);   // 0x0000000143B99DD0
int sub_0000000143B9A0B0(void*);   // 0x0000000143B9A0B0
bool sub_0000000143BA01E0(void*);   // 0x0000000143BA01E0
int sub_0000000143BA0370(void*);   // 0x0000000143BA0370
void sub_0000000143BA1050(Object_143BA1050*);   // 0x0000000143BA1050
int sub_0000000143BA1230(Object_143BA1230*, int);   // 0x0000000143BA1230
int sub_0000000143BA18F0(Object_143BA18F0*);   // 0x0000000143BA18F0
int sub_0000000143BA25E0(Object_143BA25E0*, int);   // 0x0000000143BA25E0

// 0x0000000143BA2740
int sub_0000000143BA2740(Object_143BA2740* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        pArg1->a46D8[nLocal1].p00 = 0;
        pArg1->a46D8[nLocal1].p08 = 0;
    }
    pArg1->n4868 = 0;
    if (!sub_0000000143BA25E0((Object_143BA25E0*)pArg1, 0))
    {
        return 0;
    }
    nLocal1 = sub_0000000143BA01E0(pArg1);
    while (nLocal1 != 217)
    {
        if (nLocal1 == 218)
        {
            if (!sub_0000000143BA18F0((Object_143BA18F0*)pArg1))
            {
                return 0;
            }
            if (!sub_0000000143BA0370(pArg1))
            {
                return 0;
            }
            if (pArg1->n4828 == 255)
            {
                while (!sub_0000000143B99DD0(pArg1->p00))
                {
                    int nLocal2 = sub_0000000143B99D20((Object_143B93EF0*)pArg1->p00);
                    if (nLocal2 == 255)
                    {
                        pArg1->n4828 = (unsigned char)sub_0000000143B99D20((Object_143B93EF0*)pArg1->p00);
                        break;
                    }
                }
            }
        }
        else
        {
            if (nLocal1 == 220)
            {
                int nLocal3 = sub_0000000143B9A0B0(pArg1->p00);
                int nLocal4 = sub_0000000143B9A0B0(pArg1->p00);
                if (nLocal3 != 4)
                {
                    return sub_0000000143B98930((void*)"bad DNL len");
                }
                if (nLocal4 != pArg1->p00->n04)
                {
                    return sub_0000000143B98930((void*)"bad DNL height");
                }
            }
            else
            {
                if (!sub_0000000143BA1230((Object_143BA1230*)pArg1, nLocal1))
                {
                    return 0;
                }
            }
        }
        nLocal1 = sub_0000000143BA01E0(pArg1);
    }
    if (pArg1->n4830)
    {
        sub_0000000143BA1050((Object_143BA1050*)pArg1);
    }
    return 1;
}
