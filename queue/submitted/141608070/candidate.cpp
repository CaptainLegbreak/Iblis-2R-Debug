// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141608070;
struct Object_141608070_1;
struct Object_141608070_2;
struct Object_141608070_2;
struct Object_141608070
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_141608070_1
{
    char _unk0x00[0x580];
    int n580;                           // 0x580
};
struct Object_141608070_2
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void* sub_00000001415A5880(void*);   // 0x00000001415A5880
void* sub_00000001415F52B0(void*, void*);   // 0x00000001415F52B0

// 0x0000000141608070
void sub_0000000141608070(Object_141608070_1* pArg1, Object_141608070* pArg2, void* pArg3, unsigned char nArg4)
{
    if (!pArg2->n0C && !pArg2->n08)
    {
        int nLocal1 = 1;
        for (; nLocal1 < 4; ++nLocal1)
        {
            int nLocal2 = nArg4 ? pArg1->n580 - 1 - nLocal1 : pArg1->n580 + nLocal1;
            if (sub_00000001415A5880(pArg3) > (void*)(long long)nLocal2)
            {
                Object_141608070_2 tLocal3;
                tLocal3 = *(Object_141608070_2*)sub_00000001415F52B0(pArg3, (void*)(long long)nLocal2);
                if (tLocal3.n0C && tLocal3.n08)
                {
                    *(Object_141608070_2*)pArg2 = tLocal3;
                    break;
                }
            }
        }
    }
}
