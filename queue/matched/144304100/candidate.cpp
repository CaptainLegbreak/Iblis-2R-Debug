// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144304100;
struct Object_144304100_1;
struct Object_144304100
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_144304100_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_00000001402219A0(void*, void*, void*, void*, int, void*);   // 0x00000001402219A0
void sub_0000000140221D00(void*, void*, void*, void*, int, void*);   // 0x0000000140221D00
void sub_00000001402221F0(void*, void*, void*, void*, int, void*);   // 0x00000001402221F0
void sub_0000000140223DCA(void*, void*, void*, void*, int, void*);   // 0x0000000140223DCA
void sub_0000000140223E4F(void*, void*, void*, void*, int, void*);   // 0x0000000140223E4F
void sub_0000000140223EF6(void*, void*, void*, void*, int, void*);   // 0x0000000140223EF6
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000144304100
void sub_0000000144304100(Object_144304100* pArg1, void* pArg2, Object_144304100_1* pArg3, void* pArg4, void* pArg5, int nArg6, void*, void*, int nArg9, int nArg10)
{
    (short)((unsigned short*)pArg5)[3] != 128 || (_wassert(L"filter_x[3] != 128", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_dsp\\x86\\vpx_subpixel_8t_intrin_ssse3.c", 327), 0);
    nArg6 == 16 || (_wassert(L"x_step_q4 == 16", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_dsp\\x86\\vpx_subpixel_8t_intrin_ssse3.c", 327), 0);
    if ((short)((unsigned short*)pArg5)[0] | (short)((unsigned short*)pArg5)[1] | (short)((unsigned short*)pArg5)[2])
    {
        while (nArg9 >= 16)
        {
            sub_00000001402219A0(pArg1, pArg2, pArg3, pArg4, nArg10, pArg5);
            pArg1 = (Object_144304100*)(&pArg1->n10);
            pArg3 = (Object_144304100_1*)(&pArg3->n10);
            nArg9 -= 16;
        }
        if (nArg9 == 8)
        {
            sub_0000000140221D00(pArg1, pArg2, pArg3, pArg4, nArg10, pArg5);
        }
        else
        {
            if (nArg9 == 4)
            {
                sub_00000001402221F0(pArg1, pArg2, pArg3, pArg4, nArg10, pArg5);
            }
        }
        return;
    }
    while (nArg9 >= 16)
    {
        sub_0000000140223EF6(pArg1, pArg2, pArg3, pArg4, nArg10, pArg5);
        pArg1 = (Object_144304100*)(&pArg1->n10);
        pArg3 = (Object_144304100_1*)(&pArg3->n10);
        nArg9 -= 16;
    }
    if (nArg9 == 8)
    {
        sub_0000000140223E4F(pArg1, pArg2, pArg3, pArg4, nArg10, pArg5);
        return;
    }
    if (nArg9 == 4)
    {
        sub_0000000140223DCA(pArg1, pArg2, pArg3, pArg4, nArg10, pArg5);
    }
}
