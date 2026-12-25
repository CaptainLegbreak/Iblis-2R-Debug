// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14168CED0;
struct Object_14168CED0
{
    char _unk0x00[0x13C0];
    void* p13C0;                        // 0x13C0
    char _unk0x13C8[0x78];
    unsigned char n1440;                // 0x1440
};

extern unsigned char g_000000014AAE1D71;   // 0x000000014AAE1D71
int sub_00000001416938B0(void*);   // 0x00000001416938B0
int sub_00000001416938D0(void*);   // 0x00000001416938D0

// 0x000000014168CED0
int sub_000000014168CED0(Object_14168CED0* pArg1)
{
    if (g_000000014AAE1D71)
    {
        return sub_00000001416938D0(&pArg1->n1440);
    }
    else
    {
        return pArg1->p13C0 ? sub_00000001416938B0(pArg1->p13C0) : 0;
    }
}
