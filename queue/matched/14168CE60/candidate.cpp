// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14168CE60;
struct Object_14168CE60
{
    char _unk0x00[0x13B8];
    void* p13B8;                        // 0x13B8
    char _unk0x13C0[0x80];
    unsigned char n1440;                // 0x1440
};

extern unsigned char g_000000014AAE1D71;   // 0x000000014AAE1D71
int sub_00000001416938B0(void*);   // 0x00000001416938B0
int sub_00000001416938D0(void*);   // 0x00000001416938D0

// 0x000000014168CE60
int sub_000000014168CE60(Object_14168CE60* pArg1)
{
    if (g_000000014AAE1D71)
    {
        return sub_00000001416938D0(&pArg1->n1440);
    }
    else
    {
        return pArg1->p13B8 ? sub_00000001416938B0(pArg1->p13B8) : 0;
    }
}
