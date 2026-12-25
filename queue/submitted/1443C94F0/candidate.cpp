// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443C94F0;
struct Object_1443C94F0_1;
struct Object_1443C94F0_2;
struct Object_1443C94F0_3;
struct Object_1443C94F0_1
{
    void* _unk0x00[1];
};
struct Object_1443C94F0_2
{
    int _unk0x00[3];
};
struct Object_1443C94F0
{
    char _unk0x00[0x20];
    Object_1443C94F0_2 a20[2];
    Object_1443C94F0_1 a38[1];
};
struct Object_1443C94F0_3
{
    void* _unk0x00[2];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001443C94F0
void* sub_00000001443C94F0(unsigned char nArg1, int nArg2, Object_1443C94F0* pArg3)
{
    switch (nArg1)
    {
    case 1:
        return &pArg3->a38[nArg2];
    case 2:
        return &pArg3->a20[nArg2];
    case 3:
        return &((Object_1443C94F0_3*)pArg3)[nArg2];
    }
    false || (_wassert(L"0 && \"Invalid max_tx_size.\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_pred_common.h", 191), 0);
    return 0;
}
