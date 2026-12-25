// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442BB090;
struct Object_1442BB090
{
    char _unk0x00[0x9C0];
    int a9C0[1];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001442BB090
int sub_00000001442BB090(Object_1442BB090* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        if (!pArg1->a9C0[nLocal1])
        {
            break;
        }
    }
    nLocal1 < 4 || (_wassert(L"i < NUM_YV12_BUFFERS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp8\\decoder\\onyxd_if.c", 198), 0);
    pArg1->a9C0[nLocal1] = 1;
    return nLocal1;
}
