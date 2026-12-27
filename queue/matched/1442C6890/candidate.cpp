// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442C2540_1;
struct Object_1442C6890;
struct Object_1442C6890_1;
struct Object_1442C6890_2;
struct Object_1442C6890_3;
struct Object_1442C6890
{
    char _unk0x00[0x270];
    unsigned char n270;                 // 0x270
};
struct Object_1442C6890_1
{
    char _unk0x00[0x35C];
    int n35C;                           // 0x35C
    char _unk0x360[0x4];
    int n364;                           // 0x364
};
struct Object_1442C6890_2
{
    char _unk0x00[0xD];
};
struct Object_1442C6890_3
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
    unsigned char n181;                 // 0x181
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001442C5C20(void*, void*, int, int, void*, unsigned char, int, int);   // 0x00000001442C5C20
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001442C6670(void*, int, int, unsigned char, int);   // 0x00000001442C6670
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001442C6710(Object_1442C2540_1*, int, int, void*, int, int, int);   // 0x00000001442C6710

extern Object_1442C6890_2 subsize_lookup[];   // 0x0000000148A32A68
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001442C6890
void sub_00000001442C6890(Object_1442C6890* pArg1, Object_1442C6890_3* pArg2, int nArg3, int nArg4, void* pArg5, unsigned char nArg6, int nArg7)
{
    Object_1442C6890_1* pLocal2 = (Object_1442C6890_1*)(&pArg1->n270);
    int nLocal3 = nArg7 - 1;
    int nLocal1 = 1 << nLocal3;
    int nLocal4 = nLocal1 >> 1;
    int nLocal5 = nArg3 + nLocal4 < pLocal2->n35C;
    int nLocal6 = nArg4 + nLocal4 < pLocal2->n364;
    if (nArg3 >= pLocal2->n35C || nArg4 >= pLocal2->n364)
    {
        return;
    }
    int nLocal7 = sub_00000001442C6710((Object_1442C2540_1*)pArg2, nArg3, nArg4, pArg5, nLocal5, nLocal6, nLocal3);
    unsigned char nLocal8 = ((unsigned char*)(subsize_lookup + nLocal7))[nArg6];
    if (!nLocal4)
    {
        pArg2->n180 = (unsigned char)(1 >> ((nLocal7 & 2) != 0));
        pArg2->n181 = (unsigned char)(1 >> ((nLocal7 & 1) != 0));
        sub_00000001442C5C20(pArg1, pArg2, nArg3, nArg4, pArg5, nLocal8, 1, 1);
    }
    else
    {
        switch (nLocal7)
        {
        case 0:
            sub_00000001442C5C20(pArg1, pArg2, nArg3, nArg4, pArg5, nLocal8, nArg7, nArg7);
            break;
        case 1:
            sub_00000001442C5C20(pArg1, pArg2, nArg3, nArg4, pArg5, nLocal8, nArg7, nLocal3);
            if (nLocal5)
            {
                sub_00000001442C5C20(pArg1, pArg2, nArg3 + nLocal4, nArg4, pArg5, nLocal8, nArg7, nLocal3);
            }
            break;
        case 2:
            sub_00000001442C5C20(pArg1, pArg2, nArg3, nArg4, pArg5, nLocal8, nLocal3, nArg7);
            if (nLocal6)
            {
                sub_00000001442C5C20(pArg1, pArg2, nArg3, nArg4 + nLocal4, pArg5, nLocal8, nLocal3, nArg7);
            }
            break;
        case 3:
            sub_00000001442C6890(pArg1, pArg2, nArg3, nArg4, pArg5, nLocal8, nLocal3);
            sub_00000001442C6890(pArg1, pArg2, nArg3, nArg4 + nLocal4, pArg5, nLocal8, nLocal3);
            sub_00000001442C6890(pArg1, pArg2, nArg3 + nLocal4, nArg4, pArg5, nLocal8, nLocal3);
            sub_00000001442C6890(pArg1, pArg2, nArg3 + nLocal4, nArg4 + nLocal4, pArg5, nLocal8, nLocal3);
            break;
        default:
            false || (_wassert(L"0 && \"Invalid partition type\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\decoder\\vp9_decodeframe.c", 964), 0);
        }
    }
    if (nArg6 >= 3 && (nArg6 == 3 || nLocal7 != 3))
    {
        sub_00000001442C6670(pArg2, nArg3, nArg4, nLocal8, nLocal1);
    }
}
