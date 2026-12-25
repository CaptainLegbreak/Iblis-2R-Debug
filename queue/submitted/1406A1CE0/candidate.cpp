// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406A1CE0;
struct Object_1406A1CE0
{
    char _unk0x00[0x1CC];
    int a1CC[1];
};

extern int g_0000000149E89BB0;   // 0x0000000149E89BB0
extern char g_0000000149E89C08[];   // 0x0000000149E89C08
void* sub_00000001404BA630();   // 0x00000001404BA630
int sub_00000001406A45E0(void*);   // 0x00000001406A45E0
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x00000001406A1CE0
void sub_00000001406A1CE0(Object_1406A1CE0* pArg1, int nArg2)
{
    if (nArg2 >= sub_00000001406A45E0(g_0000000149E89C08))
    {
        nArg2 = 0;
    }
    int nLocal1 = nArg2;
    for (; nLocal1 > 0; --nLocal1)
    {
        int nLocal2 = pArg1->a1CC[nLocal1 - 1];
        void* pLocal3 = sub_00000001404BA630();
        if (!sub_00000001409A5180(pLocal3, nLocal2, 0))
        {
            --nArg2;
        }
    }
    g_0000000149E89BB0 = nArg2;
}
