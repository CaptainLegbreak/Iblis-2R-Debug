// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444EF1D0;
struct Object_1444EF1D0_1;
struct Object_1444EF1D0_2;
struct Object_1444EF1D0_3;
struct Object_1444EF1D0_4;
struct Object_1444EF1D0
{
    char _unk0x00[0x1168];
    Object_1444EF1D0_1* p1168;          // 0x1168
};
struct Object_1444EF1D0_2
{
    char _unk0x00[0x2];
};
struct Object_1444EF1D0_1
{
    char _unk0x00[0x76E];
    Object_1444EF1D0_2 a76E[1];
};
struct Object_1444EF1D0_4
{
    int _unk0x00[3];
};
struct Object_1444EF1D0_3
{
    char _unk0x00[0x3030];
    Object_1444EF1D0_4 a3030[1];
};

extern char g_0000000148A30C54[];   // 0x0000000148A30C54
void sub_00000001444EEE50(void*, long long, void*, int, void*);   // 0x00000001444EEE50

// 0x00000001444EF1D0
void sub_00000001444EF1D0(Object_1444EF1D0* pArg1, void* pArg2, Object_1444EF1D0_3* pArg3)
{
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        sub_00000001444EEE50(g_0000000148A30C54, (long long)(&pArg1->p1168->a76E[nLocal1]), &pArg3->a3030[nLocal1], 3, pArg2);
    }
}
