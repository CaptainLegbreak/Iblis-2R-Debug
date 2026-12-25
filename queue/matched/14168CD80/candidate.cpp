// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14168CD80;
struct Object_14168CD80
{
    void* p00;                          // 0x00
    char _unk0x08[0x1438];
    unsigned char n1440;                // 0x1440
};

extern unsigned char g_000000014AAE1D71;   // 0x000000014AAE1D71
int sub_00000001416938B0(void*);   // 0x00000001416938B0
int sub_00000001416938D0(void*);   // 0x00000001416938D0

// 0x000000014168CD80
int sub_000000014168CD80(Object_14168CD80* pArg1)
{
    if (g_000000014AAE1D71)
    {
        return sub_00000001416938D0(&pArg1->n1440);
    }
    else
    {
        return pArg1->p00 ? sub_00000001416938B0(pArg1->p00) : 0;
    }
}
