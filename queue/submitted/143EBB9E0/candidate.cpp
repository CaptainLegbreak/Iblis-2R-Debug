// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143EB42D0;
struct Object_143EBB9E0;
struct Object_143EBB9E0_1;
struct Object_143EBB9E0_2;
struct Object_143EBB9E0
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    char _unk0x08[0x18];
    char a20[1];
};
struct Object_143EBB9E0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143EBB9E0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143EB42D0(void*, Object_143EB42D0*, unsigned long long);   // 0x0000000143EB42D0
void* sub_0000000143EBBE20(char*, int);   // 0x0000000143EBBE20

// 0x0000000143EBB9E0
void sub_0000000143EBB9E0(Object_143EBB9E0* pCel, unsigned long long nArg2, int nArg3, int nArg4, int nArg5, unsigned int nArg6, int nArg7, int nArg8, void* pArg9, void* pArg10)
{
    int nLocal1 = nArg3;
#line 1468 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\FastCmp.cpp"
    D2_ASSERT_TEXT(pCel, "pCel");
#line 1469 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\FastCmp.cpp"
    D2_ASSERT_TEXT(nArg6 >= pCel->n04, "dwStride >= pCel->dwWidth");
    unsigned long long nLocal2 = (unsigned long long)(&pCel->a20[0]);
    nLocal2 = (unsigned long long)sub_0000000143EBBE20((char*)nLocal2, nArg7 << 1);
    int nLocal3 = nArg6 * -1;
    void* pLocal4 = (void*)(nArg2 + (long long)nLocal3);
    for (;;)
    {
        char nLocal6;
        unsigned char nLocal5;
        while ((nLocal5 = ((Object_143EBB9E0_1*)nLocal2)->n00, ++nLocal2, nLocal6 = (char)nLocal5, nLocal6 < 0))
        {
            nLocal6 = (char)(nLocal6 & 0xFFFFFF7F);
            if (!nLocal6)
            {
                nArg2 = (unsigned long long)((char*)pLocal4 - 1);
                pLocal4 = &((char*)pLocal4)[nLocal3 - 1];
                --nLocal1;
                nArg3 = nLocal1;
                --nArg8;
                if (!nArg8)
                {
                    return;
                }
                do
                {
                    unsigned char nLocal7 = ((Object_143EBB9E0_1*)nLocal2)->n00;
                    ++nLocal2;
                    nLocal6 = (char)nLocal7;
                    if (nLocal6 > 0)
                    {
                        nLocal2 += (long long)nLocal6;
                        continue;
                    }
                    nLocal6 = (char)(nLocal6 & 0xFFFFFF7F);
                } while (nLocal6);
                continue;
            }
            nArg3 += nLocal6;
            nArg2 += (long long)nLocal6;
        }
        void* pLocal8 = (void*)(nArg2 + (long long)nLocal6);
        int nLocal9 = nLocal6;
        if (nArg4 || nArg5)
        {
            int nLocal10 = nArg4 - nArg3;
            nLocal10 = nLocal10 > 0 ? nLocal10 : 0;
            nLocal9 = nArg5 - nArg3;
            nLocal9 = (nLocal9 > 0 ? nLocal9 : 0) < nLocal6 ? (nLocal9 > 0 ? nLocal9 : 0) : nLocal6;
            nLocal9 = nLocal9 - nLocal10 > 0 ? nLocal9 - nLocal10 : 0;
            if (nLocal9)
            {
                nArg2 += (long long)nLocal10;
            }
        }
        if (nLocal9)
        {
            if (pArg9)
            {
                void* pLocal11 = (void*)(nArg2 + (long long)nLocal9);
                while ((void*)nArg2 < pLocal11)
                {
                    ((Object_143EBB9E0_2*)nArg2)->n00 = ((unsigned char*)pArg9)[(((Object_143EBB9E0_2*)nArg2)->n00 << 8) + *(unsigned char*)&pArg10];
                    ++nArg2;
                }
            }
            else
            {
                sub_0000000143EB42D0((void*)nArg2, (Object_143EB42D0*)(&pArg10), (long long)nLocal9);
            }
        }
        nArg3 += nLocal6;
        nLocal2 += (long long)nLocal6;
        nArg2 = (unsigned long long)pLocal8;
    }
}
