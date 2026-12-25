// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_000000014450DB20(void*, int, int);   // 0x000000014450DB20
// iblis: differs the result is used here

// 0x00000001444F2FE0
int sub_00000001444F2FE0(int nArg1, void* pArg2)
{
    switch (nArg1)
    {
    case 0:
        return sub_000000014450DB20(pArg2, 0, 2);
    case 1:
        return sub_000000014450DB20(pArg2, 2, 2);
    case 2:
        return sub_000000014450DB20(pArg2, 1, 2);
    case 3:
        return sub_000000014450DB20(pArg2, 6, 3);
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_bitstream.c", 1015), 0);
    }
}
