// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B9480;
struct Object_1443B9480_1;
struct Object_1443B9480_1
{
    long long _unk0x00[1];
};
struct Object_1443B9480
{
    char _unk0x00[0x10];
    Object_1443B9480_1 a10[1];
};

extern char g_0000000148A31090[];   // 0x0000000148A31090
extern char g_0000000148A310A0[];   // 0x0000000148A310A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001443B9480
void sub_00000001443B9480(Object_1443B9480* pArg1, int nArg2, int nArg3, int nArg4)
{
    nArg4 <= ((int*)g_0000000148A310A0)[nArg3] || (_wassert(L"seg_data <= seg_feature_data_max[feature_id]", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_seg_common.c", 49), 0);
    if (nArg4 < 0)
    {
        ((int*)g_0000000148A31090)[nArg3] || (_wassert(L"seg_feature_data_signed[feature_id]", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_seg_common.c", 51), 0);
        -nArg4 <= ((int*)g_0000000148A310A0)[nArg3] || (_wassert(L"-seg_data <= seg_feature_data_max[feature_id]", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_seg_common.c", 52), 0);
    }
    ((unsigned short*)(&pArg1->a10[nArg2]))[nArg3] = *(unsigned short*)&nArg4;
}
