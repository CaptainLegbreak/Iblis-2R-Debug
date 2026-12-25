// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B99AF0;
struct Object_143B99AF0_1;
struct Object_143B99AF0_2;
struct Object_143B99AF0
{
    int n00;                            // 0x00
};
struct Object_143B99AF0_1
{
    int n00;                            // 0x00
};
struct Object_143B99AF0_2
{
    int n00;                            // 0x00
};

extern int g_000000014B12A3D8;   // 0x000000014B12A3D8
void sub_0000000143B995C0(long long, int, int, int);   // 0x0000000143B995C0

// 0x0000000143B99AF0
void sub_0000000143B99AF0(long long nArg1, Object_143B99AF0_1* pArg2, Object_143B99AF0_2* pArg3, Object_143B99AF0* pArg4, int nArg5)
{
    if (g_000000014B12A3D8 && nArg1)
    {
        int nLocal1 = nArg5 ? nArg5 : pArg4->n00;
        sub_0000000143B995C0(nArg1, pArg2->n00, pArg3->n00, (int)((long long)nLocal1 << 2));
    }
}
