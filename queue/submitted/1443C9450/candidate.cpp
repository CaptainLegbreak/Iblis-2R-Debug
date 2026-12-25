// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443C9450;
struct Object_1443C9450_1;
struct Object_1443C9450_2;
struct Object_1443C9450_1
{
    char _unk0x00[0x2];
};
struct Object_1443C9450
{
    char _unk0x00[0x6];
    Object_1443C9450_1 a06[1];
};
struct Object_1443C9450_2
{
    char _unk0x00[0x3];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001443C9450
void* sub_00000001443C9450(unsigned char nArg1, int nArg2, Object_1443C9450* pArg3)
{
    switch (nArg1)
    {
    case 1:
        return (char*)pArg3 + nArg2 + 10;
    case 2:
        return &pArg3->a06[nArg2];
    case 3:
        return &((Object_1443C9450_2*)pArg3)[nArg2];
    default:
        false || (_wassert(L"0 && \"Invalid max_tx_size.\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_pred_common.h", 175), 0);
        return 0;
    }
}
