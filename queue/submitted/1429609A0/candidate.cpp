// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429609A0;
struct Object_1429609A0_1;
struct Object_1429609A0
{
    int n00;                            // 0x00
};
struct Object_1429609A0_1
{
    int n00;                            // 0x00
};

void* sub_000000014298B800(void*, int);   // 0x000000014298B800

// 0x00000001429609A0
int sub_00000001429609A0(Object_1429609A0* pArg1, int nArg2)
{
    if (nArg2)
    {
        int nLocal1 = 0;
        for (; nLocal1 < pArg1->n00; ++nLocal1)
        {
            void* pLocal2 = pArg1;
            if (((Object_1429609A0_1*)sub_000000014298B800(pLocal2, nLocal1))->n00 == nArg2)
            {
                void* pLocal3 = pArg1;
                return (int)(long long)sub_000000014298B800(pLocal3, nLocal1);
            }
        }
    }
    return 0;
}
