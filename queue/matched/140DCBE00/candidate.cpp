// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403AE1C0(D2AssertSite*, const char*, ...);   // 0x00000001403AE1C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE1C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2ClientStrc;
struct D2GameStrc;
struct UNIT;
struct Object_140DCBE00;
struct Object_140DCBE00
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};

int sub_0000000140A6AAC0(void*);   // 0x0000000140A6AAC0
int sub_0000000140BCB140(void*, void*, int, void*, int, void*, void*);   // 0x0000000140BCB140
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* sub_0000000140DC72E0(D2GameStrc*, UNIT*, int, unsigned char, unsigned char, unsigned char, int*);   // 0x0000000140DC72E0
void SUNITMSG_SendUnitToClient(void*, void*, void*);   // 0x0000000140DED050

// 0x0000000140DCBE00
int sub_0000000140DCBE00(void* pArg1, void* pArg2, unsigned long long nArg3, void* pArg4)
{
    if (nArg3 > 0)
    {
        int nLocal1 = *(int*)&nArg3;
        Object_140DCBE00* pLocal2 = (Object_140DCBE00*)pArg4;
        void* pLocal3 = &((char*)pLocal2)[nLocal1];
        unsigned int nLocal4 = 0;
        if ((unsigned long long)(long long)nLocal1 >= 4)
        {
            nLocal4 = pLocal2->n00;
            pLocal2 = (Object_140DCBE00*)(&pLocal2->n04);
        }
        if (nLocal4 <= 96)
        {
            return 1;
        }
        unsigned short nLocal5 = 0;
        if ((unsigned long long)(long long)(int)(long long)((char*)pLocal3 - (char*)pLocal2) < 2)
        {
            return 27;
        }
        nLocal5 = *(unsigned short*)((char*)pLocal2 + 0);
        pLocal2 = (Object_140DCBE00*)((char*)pLocal2 + 2);
        void* pLocal6 = pLocal2;
        pLocal2 = (Object_140DCBE00*)((int*)pLocal2 + (nLocal5));
        int nLocal7 = 0;
        for (; nLocal7 < nLocal5; ++nLocal7)
        {
            unsigned int nLocal8 = ((int*)pLocal6)[nLocal7];
            if (nLocal8 > 0)
            {
                int nLocal9 = 0;
                void* pLocal10 = pLocal2;
                void* pLocal11 = 0;
                int nLocal12 = sub_0000000140BCB140(pArg1, pArg2, nLocal4, pLocal10, nLocal8, &nLocal9, &pLocal11);
                if (nLocal12)
                {
                    return 27;
                }
#line 2167 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
                D2_ASSERT_TEXT_MESSAGE(nLocal9 == nLocal8, "lengthRead == tabBufLength", "length of shared stash tab save did not match expected length");
                pLocal2 = (Object_140DCBE00*)(&((char*)pLocal2)[nLocal9]);
            }
            else
            {
                void* pLocal13 = sub_0000000140DC72E0((D2GameStrc*)pArg1, (UNIT*)pArg2, 0, 0, 1, 0, 0);
                if (pLocal13)
                {
                    SUNITMSG_SendUnitToClient(pArg1, pLocal13, UnitGetClient((UNIT*)pArg2));
                }
            }
        }
    }
    else
    {
        unsigned int nLocal14 = 0;
        for (; nLocal14 < (unsigned int)sub_0000000140A6AAC0(pArg2); ++nLocal14)
        {
            void* pLocal15 = sub_0000000140DC72E0((D2GameStrc*)pArg1, (UNIT*)pArg2, 0, 0, 1, 0, 0);
            if (pLocal15)
            {
                SUNITMSG_SendUnitToClient(pArg1, pLocal15, UnitGetClient((UNIT*)pArg2));
            }
        }
    }
    return 0;
}
