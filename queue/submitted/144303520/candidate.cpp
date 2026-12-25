// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144304100;
struct Object_144304100_1;
struct Object_144304380;
struct Object_144304380_1;
struct Object_144303520;
struct Object_144303520_1;
struct Object_144303520
{
    long long _unk0x00[568];
};
struct Object_144303520_1
{
    void* _unk0x00[520];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000144304100(Object_144304100*, void*, Object_144304100_1*, void*, void*, int, void*, int, int, int);   // 0x0000000144304100
// iblis: differs the caller passes 4 bytes
void sub_0000000144304380(Object_144304380*, void*, Object_144304380_1*, void*, void*, int, void*, int, int, int);   // 0x0000000144304380
// iblis: differs the caller passes 4 bytes

// 0x0000000144303520
void sub_0000000144303520(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, void* pArg7, int nArg8, int nArg9, int nArg10)
{
    (short)((unsigned short*)pArg5)[3] != 128 || (_wassert(L"filter_x[3] != 128", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_dsp\\x86\\vpx_subpixel_8t_intrin_ssse3.c", 897), 0);
    (short)((unsigned short*)pArg7)[3] != 128 || (_wassert(L"filter_y[3] != 128", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_dsp\\x86\\vpx_subpixel_8t_intrin_ssse3.c", 897), 0);
    nArg9 <= 64 || (_wassert(L"w <= 64", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_dsp\\x86\\vpx_subpixel_8t_intrin_ssse3.c", 897), 0);
    nArg10 <= 64 || (_wassert(L"h <= 64", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_dsp\\x86\\vpx_subpixel_8t_intrin_ssse3.c", 897), 0);
    nArg6 == 16 || (_wassert(L"x_step_q4 == 16", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_dsp\\x86\\vpx_subpixel_8t_intrin_ssse3.c", 897), 0);
    nArg8 == 16 || (_wassert(L"y_step_q4 == 16", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_dsp\\x86\\vpx_subpixel_8t_intrin_ssse3.c", 897), 0);
    if ((short)((unsigned short*)pArg5)[0] | (short)((unsigned short*)pArg5)[1] | (short)((unsigned short*)pArg5)[2])
    {
        Object_144303520 tLocal1;
        sub_0000000144304100((Object_144304100*)((char*)pArg1 - (long long)pArg2 * 3), pArg2, (Object_144304100_1*)(&tLocal1), (void*)64, pArg5, nArg6, pArg7, nArg8, nArg9, nArg10 + 7);
        sub_0000000144304380((Object_144304380*)((char*)&tLocal1 + 192), (void*)64, (Object_144304380_1*)pArg3, pArg4, pArg5, nArg6, pArg7, nArg8, nArg9, nArg10);
        return;
    }
    Object_144303520_1 tLocal2;
    sub_0000000144304100((Object_144304100*)pArg1, pArg2, (Object_144304100_1*)(&tLocal2), (void*)64, pArg5, nArg6, pArg7, nArg8, nArg9, nArg10 + 1);
    sub_0000000144304380((Object_144304380*)(&tLocal2), (void*)64, (Object_144304380_1*)pArg3, pArg4, pArg5, nArg6, pArg7, nArg8, nArg9, nArg10);
}
