// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432340A0;
struct Object_1432340A0_1;
struct Object_1432340A0_2;
struct Object_1432340A0_3;
struct Object_1432340A0_4;
struct Object_1432340A0_5;
struct Object_1432340A0
{
    char _unk0x00[0x3A8];
    void* p3A8;                         // 0x3A8
};
struct Object_1432340A0_1
{
    char _unk0x00[0x5E0];
    unsigned char n5E0;                 // 0x5E0
    char _unk0x5E1[0xB17];
    void* p10F8;                        // 0x10F8
    void* p1100;                        // 0x1100
};
struct Object_1432340A0_2
{
    char _unk0x00[0x84];
    unsigned int n84;                   // 0x84
    unsigned int n88;                   // 0x88
    int n8C;                            // 0x8C
};
struct Object_1432340A0_3
{
    void* p00;                          // 0x00
};
struct Object_1432340A0_4
{
    void* p00;                          // 0x00
};
struct Object_1432340A0_5
{
    int n00;                            // 0x00
};

void* sub_000000014322DF90(void*, unsigned int);   // 0x000000014322DF90

// 0x00000001432340A0
int sub_00000001432340A0(Object_1432340A0* pArg1, Object_1432340A0_3* pArg2, Object_1432340A0_4* pArg3, Object_1432340A0_5* pArg4)
{
    int nLocal1 = 0;
    Object_1432340A0_1* pLocal2 = (Object_1432340A0_1*)pArg1->p3A8;
    if (pLocal2)
    {
        Object_1432340A0_2* pLocal3 = (Object_1432340A0_2*)(&pLocal2->n5E0);
        if (pLocal3->n84 == 0xFFFF)
        {
            nLocal1 = 6;
        }
        else
        {
            if (pArg2)
            {
                if (!pLocal2->p10F8)
                {
                    pLocal2->p10F8 = sub_000000014322DF90(pLocal2, pLocal3->n84);
                }
                pArg2->p00 = pLocal2->p10F8;
            }
            if (pArg3)
            {
                if (!pLocal2->p1100)
                {
                    pLocal2->p1100 = sub_000000014322DF90(pLocal2, pLocal3->n88);
                }
                pArg3->p00 = pLocal2->p1100;
            }
            if (pArg4)
            {
                if (pLocal3->n8C < (int)0x80000000 || pLocal3->n8C > 0x7FFFFFFF)
                {
                    do
                    {
                    } while (false);
                }
                pArg4->n00 = pLocal3->n8C;
            }
        }
    }
    return nLocal1;
}
