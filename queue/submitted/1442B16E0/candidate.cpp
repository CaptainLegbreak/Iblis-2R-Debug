// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442B16E0;
struct Object_1442B16E0_1;
struct Object_1442B16E0_2;
struct Object_1442B16E0
{
    char _unk0x00[0x1A0];
    int a1A0[4342];
    Object_1442B16E0_1* p4578;          // 0x4578
};
struct Object_1442B16E0_2
{
    long long _unk0x00[26];
};
struct Object_1442B16E0_1
{
    char _unk0x00[0x70];
    Object_1442B16E0_2 a70[1];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001442B16E0
void* sub_00000001442B16E0(Object_1442B16E0* pArg1, int nArg2)
{
    if (nArg2 < 0 || nArg2 >= 8)
    {
        return 0;
    }
    if (pArg1->a1A0[nArg2] < 0)
    {
        return 0;
    }
    pArg1->a1A0[nArg2] < 15 || (_wassert(L"cm->ref_frame_map[index] < FRAME_BUFFERS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_onyxc_int.h", 294), 0);
    return &pArg1->p4578->a70[pArg1->a1A0[nArg2]];
}
