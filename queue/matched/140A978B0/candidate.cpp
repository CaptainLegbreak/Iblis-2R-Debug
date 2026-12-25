// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Element_140ABCA00;
struct Object_140A978B0;
struct Object_140A978B0_1;
struct Object_140A978B0_2;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A978B0
{
    char _unk0x00[0xD70];
    unsigned char nD70;                 // 0xD70
    char _unk0xD71[0x1FF];
    unsigned char nF70;                 // 0xF70
    char _unk0xF71[0x1F];
    unsigned char nF90;                 // 0xF90
    char _unk0xF91[0xE7];
    unsigned char n1078;                // 0x1078
    char _unk0x1079[0x17];
    void* p1090;                        // 0x1090
    unsigned short a1098[1];
};
struct Object_140A978B0_1
{
    void* _unk0x00[3];
};
struct Object_140A978B0_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x6];
    int n0C;                            // 0x0C
};

struct Object_140ACB100_1
{
    void sub_0000000140AD0230(void*);   // 0x0000000140AD0230
    void* _unk0x00[1];
};
struct Vector_140ABCA00
{
    Element_140ABCA00& operator[](unsigned long long);   // 0x0000000140ABCA00
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned short sub_0000000140924FB0(void*);   // 0x0000000140924FB0
void sub_00000001409483B0(void*);   // 0x00000001409483B0
void* sub_0000000140AAE280(void*, unsigned char, void*, void*);   // 0x0000000140AAE280
void sub_0000000140ABC250(void*, void*);   // 0x0000000140ABC250
void* sub_0000000140AD1F90(void*);   // 0x0000000140AD1F90
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80

// 0x0000000140A978B0
void DATATBLS_LoadSuperUniquesTxt(unsigned char nArg1)
{
    Object_140A978B0* pLocal1 = (Object_140A978B0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Superunique", 17, 0, 0, &pLocal1->p1090},
        {"Name", 24, 0, 2, (void*)sub_0000000140924FB0},
        {"Class", 21, 0, 8, &pLocal1->nF70},
        {"hcIdx", 2, 0, 12, nullptr},
        {"MonSound", 21, 0, 28, &pLocal1->nF90},
        {"Mod1", 2, 0, 16, nullptr},
        {"Mod2", 2, 0, 20, nullptr},
        {"Mod3", 2, 0, 24, nullptr},
        {"MinGrp", 2, 0, 32, nullptr},
        {"MaxGrp", 2, 0, 36, nullptr},
        {"AutoPos", 4, 0, 40, nullptr},
        {"Stacks", 4, 0, 41, nullptr},
        {"Replaceable", 4, 0, 42, nullptr},
        {"Utrans", 4, 0, 43, nullptr},
        {"Utrans(N)", 4, 0, 44, nullptr},
        {"Utrans(H)", 4, 0, 45, nullptr},
        {"TC", 22, 0, 46, &pLocal1->nD70},
        {"TC Desecrated", 22, 0, 48, &pLocal1->nD70},
        {"TC(N)", 22, 0, 50, &pLocal1->nD70},
        {"TC(N) Desecrated", 22, 0, 52, &pLocal1->nD70},
        {"TC(H)", 22, 0, 54, &pLocal1->nD70},
        {"TC(H) Desecrated", 22, 0, 56, &pLocal1->nD70},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1090 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0x6E0);
    Object_140A978B0_1 tLocal2;
    sub_0000000140ABC250(&pLocal1->n1078, sub_0000000140AAE280(&tLocal2, nArg1, (void*)"SuperUniques", aLocal3));
    sub_00000001409483B0(&tLocal2);
    if (sub_0000000140AD1F90(&pLocal1->n1078) >= (void*)512)
    {
        DebugTrace("Cut off superuniques at %d entries", 512);
        void* pLocal4 = &pLocal1->n1078;
        ((Object_140ACB100_1*)pLocal4)->sub_0000000140AD0230((void*)512);
    }
    int nLocal5 = 0;
    for (; nLocal5 < 66; ++nLocal5)
    {
        pLocal1->a1098[nLocal5] = 0xFFFF;
    }
    unsigned long long nLocal6 = 0;
    for (; (void*)nLocal6 < sub_0000000140AD1F90(&pLocal1->n1078); ++nLocal6)
    {
        void* pLocal7 = &pLocal1->n1078;
        ((Object_140A978B0_2*)&((Vector_140ABCA00*)pLocal7)->operator[](nLocal6))->n04 = 0x7FFF;
        void* pLocal8 = &pLocal1->n1078;
        int nLocal9 = ((Object_140A978B0_2*)&((Vector_140ABCA00*)pLocal8)->operator[](nLocal6))->n0C;
        if (nLocal9 < 0 || nLocal9 >= 66)
        {
            DebugTrace("Invalid hcIdx (%d) -- value must be between 0 and %d.", nLocal9, 65);
            continue;
        }
        if (pLocal1->a1098[nLocal9] != 0xFFFF)
        {
            DebugTrace("Duplicate hcIdx (%d) -- index must be unique.", nLocal9);
            continue;
        }
        pLocal1->a1098[nLocal9] = *(unsigned short*)((char*)&nLocal6 + 0);
    }
    int nLocal10 = 0;
    for (; nLocal10 < 66; ++nLocal10)
    {
        if (pLocal1->a1098[nLocal10] == 0xFFFF)
        {
            DebugTrace("Missing hcIdx (%d) -- index incomplete", nLocal10);
        }
#line 1812 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
        D2_ASSERT_TEXT(pLocal1->a1098[nLocal10] != 0xFFFF, "dataTable->pwSuperUniqueLookup[ii] != WORD(SUPERUNIQUE_NONE)");
    }
}
