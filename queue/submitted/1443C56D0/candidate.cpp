// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443C56D0;
struct Object_1443C56D0_1;
struct Object_1443C56D0_2;
struct Object_1443C56D0_3;
struct Object_1443C56D0_4;
struct Object_1443C56D0
{
    int n00;                            // 0x00
};
struct Object_1443C56D0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1443C56D0_2
{
    char _unk0x00[0x4];
    int a04[1];
};
struct Object_1443C56D0_4
{
    int _unk0x00[3];
};
struct Object_1443C56D0_3
{
    char _unk0x00[0x14];
    Object_1443C56D0_4 a14[1];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001443C6140(void*, int);   // 0x00000001443C6140
int sub_00000001443C62B0(void*, int, int, int);   // 0x00000001443C62B0

// 0x00000001443C56D0
int sub_00000001443C56D0(Object_1443C56D0_1* pArg1, Object_1443C56D0_3* pArg2, int nArg3, int nArg4)
{
    int nLocal2 = (pArg1->n08 > 0) << 1 | pArg1->n0C > 0;
    Object_1443C56D0 tLocal1;
    *(unsigned short*)((char*)&tLocal1 + 0) = 0;
    *(unsigned short*)((char*)&tLocal1 + 2) = 0;
    switch (nLocal2)
    {
    case 0:
        tLocal1.n00 = ((Object_1443C56D0_2*)(&pArg2->a14[nArg4]))->a04[nArg3];
        break;
    case 1:
        tLocal1.n00 = sub_00000001443C62B0(pArg2, nArg3, nArg4, nArg4 + 2);
        break;
    case 2:
        tLocal1.n00 = sub_00000001443C62B0(pArg2, nArg3, nArg4, nArg4 + 1);
        break;
    case 3:
        tLocal1.n00 = sub_00000001443C6140(pArg2, nArg3);
        break;
    default:
        nLocal2 <= 3 && nLocal2 >= 0 || (_wassert(L"ss_idx <= 3 && ss_idx >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_reconinter.c", 121), 0);
    }
    return tLocal1.n00;
}
