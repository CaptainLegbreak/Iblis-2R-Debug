// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144304380;
struct Object_144304380_1;
struct Object_144304380
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_144304380_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_0000000140222550(void*, void*, void*, void*, int, void*);   // 0x0000000140222550
void sub_0000000140222990(void*, void*, void*, void*, int, void*);   // 0x0000000140222990
void sub_0000000140222E90(void*, void*, void*, void*, int, void*);   // 0x0000000140222E90
void sub_0000000140223A00(void*, void*, void*, void*, int, void*);   // 0x0000000140223A00
void sub_0000000140223A81(void*, void*, void*, void*, int, void*);   // 0x0000000140223A81
void sub_0000000140223B24(void*, void*, void*, void*, int, void*);   // 0x0000000140223B24
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000144304380
void sub_0000000144304380(Object_144304380* pArg1, void* pArg2, Object_144304380_1* pArg3, void* pArg4, void*, void*, void* pArg7, int nArg8, int nArg9, int nArg10)
{
    (short)((unsigned short*)pArg7)[3] != 128 || (_wassert(L"filter_y[3] != 128", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_dsp\\x86\\vpx_subpixel_8t_intrin_ssse3.c", 328), 0);
    nArg8 == 16 || (_wassert(L"y_step_q4 == 16", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_dsp\\x86\\vpx_subpixel_8t_intrin_ssse3.c", 328), 0);
    if ((short)((unsigned short*)pArg7)[0] | (short)((unsigned short*)pArg7)[1] | (short)((unsigned short*)pArg7)[2])
    {
        while (nArg9 >= 16)
        {
            sub_0000000140222550((char*)pArg1 - (long long)pArg2 * 3, pArg2, pArg3, pArg4, nArg10, pArg7);
            pArg1 = (Object_144304380*)(&pArg1->n10);
            pArg3 = (Object_144304380_1*)(&pArg3->n10);
            nArg9 -= 16;
        }
        if (nArg9 == 8)
        {
            sub_0000000140222990((char*)pArg1 - (long long)pArg2 * 3, pArg2, pArg3, pArg4, nArg10, pArg7);
        }
        else
        {
            if (nArg9 == 4)
            {
                sub_0000000140222E90((char*)pArg1 - (long long)pArg2 * 3, pArg2, pArg3, pArg4, nArg10, pArg7);
            }
        }
        return;
    }
    while (nArg9 >= 16)
    {
        sub_0000000140223B24(pArg1, pArg2, pArg3, pArg4, nArg10, pArg7);
        pArg1 = (Object_144304380*)(&pArg1->n10);
        pArg3 = (Object_144304380_1*)(&pArg3->n10);
        nArg9 -= 16;
    }
    if (nArg9 == 8)
    {
        sub_0000000140223A81(pArg1, pArg2, pArg3, pArg4, nArg10, pArg7);
        return;
    }
    if (nArg9 == 4)
    {
        sub_0000000140223A00(pArg1, pArg2, pArg3, pArg4, nArg10, pArg7);
    }
}
