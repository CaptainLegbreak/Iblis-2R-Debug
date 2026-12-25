// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2DataTablesStrc;
struct Element_1403A7050;
struct Object_1419D8BC0;
struct Object_140A9F810;
struct Object_140A9F810_1;
struct Object_140A9F810_2;
struct Object_140A9F810_3;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A9F810
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x1E7];
    void* p220;                         // 0x220
    char _unk0x228[0xD30];
    unsigned char nF58;                 // 0xF58
    char _unk0xF59[0x17];
    unsigned char nF70;                 // 0xF70
    char _unk0xF71[0x31F];
    unsigned char n1290;                // 0x1290
};
struct Object_140A9F810_1
{
    void* _unk0x00[4];
};
struct Object_140A9F810_2
{
    char _unk0x00[0x5E];
    short n5E;                          // 0x5E
};
struct Object_140A9F810_3
{
    short n00;                          // 0x00
    char _unk0x02[0x6];
    int a08[3];
    unsigned char a14[1];
};

struct Vector_1403A7050
{
    Element_1403A7050& operator[](unsigned long long);   // 0x00000001403A7050
    void* _unk0x00[1];
};
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
bool sub_00000001404DBE90(D2AssertSite*, const char*);   // 0x00000001404DBE90
// iblis: differs the variables are handed on by their address
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140948130(void*);   // 0x0000000140948130
void* sub_0000000140AAC4F0(void*, unsigned char, void*, void*);   // 0x0000000140AAC4F0
void sub_0000000140ABBE90(void*, void*);   // 0x0000000140ABBE90
void* sub_0000000140ABC760(void*, void*);   // 0x0000000140ABC760
void* sub_0000000140AD1E10(void*);   // 0x0000000140AD1E10
int sub_00000001419D8BC0(Object_1419D8BC0*, unsigned int, int);   // 0x00000001419D8BC0

// 0x0000000140A9F810
void DATATBLS_LoadMonEquipTxt(unsigned char nArg1)
{
    Object_140A9F810* pLocal1 = (Object_140A9F810*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"monster", 22, 0, 0, &pLocal1->nF70},
        {"level", 3, 0, 2, nullptr},
        {"oninit", 4, 0, 4, nullptr},
        {"item1", 9, 0, 8, &pLocal1->p220},
        {"loc1", 13, 0, 20, &pLocal1->n38},
        {"mod1", 4, 0, 23, nullptr},
        {"item2", 9, 0, 12, &pLocal1->p220},
        {"loc2", 13, 0, 21, &pLocal1->n38},
        {"mod2", 4, 0, 24, nullptr},
        {"item3", 9, 0, 16, &pLocal1->p220},
        {"loc3", 13, 0, 22, &pLocal1->n38},
        {"mod3", 4, 0, 25, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A9F810_1 tLocal2;
    sub_0000000140ABBE90(&pLocal1->n1290, sub_0000000140AAC4F0(&tLocal2, nArg1, (void*)"monequip", aLocal3));
    sub_0000000140948130(&tLocal2);
#line 3119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    BC_VERIFY_WITH(sub_0000000140AD1E10(&pLocal1->n1290) < (void*)0x7FFF, "dataTable->monEquipTbl.size() < 32767", "\"Monequip.txt exceeded maximum number of allowable rows\"", sub_00000001404DBE90, "Monequip.txt exceeded maximum number of allowable rows");
    int nLocal4 = 0;
    for (; nLocal4 < DataTablesGetMonsterCount(nArg1); ++nLocal4)
    {
        void* pLocal5 = &pLocal1->nF58;
        ((Object_140A9F810_2*)&((Vector_1403A7050*)pLocal5)->operator[]((long long)nLocal4))->n5E = -1;
    }
    unsigned long long nLocal6 = 0;
    for (; (void*)nLocal6 < sub_0000000140AD1E10(&pLocal1->n1290); ++nLocal6)
    {
        void* pLocal7 = &pLocal1->n1290;
        Object_140A9F810_3* pLocal8 = (Object_140A9F810_3*)sub_0000000140ABC760(pLocal7, (void*)nLocal6);
        if (pLocal8->n00 < 0 || pLocal8->n00 >= DataTablesGetMonsterCount(nArg1))
        {
            continue;
        }
        void* pLocal9 = &pLocal1->nF58;
        if (((Object_140A9F810_2*)&((Vector_1403A7050*)pLocal9)->operator[]((long long)pLocal8->n00))->n5E < 0)
        {
            void* pLocal10 = &pLocal1->nF58;
            ((Object_140A9F810_2*)&((Vector_1403A7050*)pLocal10)->operator[]((long long)pLocal8->n00))->n5E = (short)(*(unsigned short*)((char*)&nLocal6 + 0));
        }
        int nLocal11 = 0;
        for (; nLocal11 < 3; ++nLocal11)
        {
            if ((char)pLocal8->a14[nLocal11] <= 0 || (char)pLocal8->a14[nLocal11] >= 11)
            {
                pLocal8->a14[nLocal11] = 0;
                continue;
            }
            if (pLocal8->a08[nLocal11] != 0x20202020)
            {
                int nLocal12 = sub_00000001419D8BC0((Object_1419D8BC0*)pLocal1->p220, pLocal8->a08[nLocal11], 1);
                if (nLocal12 < 0)
                {
                    pLocal8->a14[nLocal11] = 0;
                }
            }
        }
    }
}
