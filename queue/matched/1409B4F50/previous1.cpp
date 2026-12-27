// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2DataTablesStrc;
struct Element_1409C4FA0;
struct Object_1403558F0;
struct Object_1409CCB00_1;
struct Object_140B3EEC0_1;
struct Streamer;
struct Object_1409B4F50;
struct Object_1409B4F50_1;
struct Object_1409B4F50_2;
struct Object_1409B4F50_3;
struct Object_1409B4F50_4;
struct Object_1409B4F50_5;
struct Object_1409B4F50_6;
struct Object_1409B4F50_7;
struct Object_1409B4F50_8;
struct Object_1409B4F50_9;
struct Object_1409B4F50_10;
struct Object_1409B4F50_11;
struct Object_1409B4F50_12;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_1409B4F50
{
    char _unk0x00[0x18D8];
    unsigned char n18D8;                // 0x18D8
    char _unk0x18D9[0x17];
    unsigned char n18F0;                // 0x18F0
    char _unk0x18F1[0x47];
    unsigned char n1938;                // 0x1938
};
struct Object_1409B4F50_1
{
    void* _unk0x00[3];
};
struct Object_1409B4F50_2
{
    char _unk0x00[0x2F0];
    unsigned char n2F0;                 // 0x2F0
};
struct Object_1409B4F50_3
{
    int n00;                            // 0x00
};
struct Object_1409B4F50_4
{
    int n00;                            // 0x00
};
struct Object_1409B4F50_5
{
    void* p00;                          // 0x00
};
struct Object_1409B4F50_6
{
    void* _unk0x00[132];
};
struct Object_1409B4F50_7
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x2EB];
    unsigned char n2F0;                 // 0x2F0
};
struct Object_1409B4F50_8
{
    void* _unk0x00[38];
};
struct Object_1409B4F50_9
{
    void* _unk0x00[2];
};
struct Object_1409B4F50_10
{
    unsigned char n00;                  // 0x00
};
struct Object_1409B4F50_11
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
};
struct Object_1409B4F50_12
{
    Object_1409B4F50_11* p00;           // 0x00
};

struct Vector_1409C4FA0
{
    Element_1409C4FA0& operator[](unsigned long long);   // 0x00000001409C4FA0
    void* _unk0x00[1];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140948010(void*);   // 0x0000000140948010
void sub_00000001409B6450(void*, void*);   // 0x00000001409B6450
void* sub_00000001409BCB10(void*, unsigned char, void*, void*);   // 0x00000001409BCB10
void sub_00000001409C3630(void*);   // 0x00000001409C3630
void sub_00000001409C4520(void*);   // 0x00000001409C4520
void sub_00000001409C4B60(void*, void*);   // 0x00000001409C4B60
void* sub_00000001409C4C20(void*, void*);   // 0x00000001409C4C20
void* sub_00000001409C5080(void*, void*);   // 0x00000001409C5080
void* sub_00000001409CC220(void*);   // 0x00000001409CC220
void* sub_00000001409CC7A0(void*);   // 0x00000001409CC7A0
void* sub_00000001409CCB00(Object_1409CCB00_1*);   // 0x00000001409CCB00
void sub_00000001409CE6B0(void*, void*);   // 0x00000001409CE6B0
void sub_00000001409CF290(void*, void*);   // 0x00000001409CF290
void sub_00000001409D0080(void*, void*);   // 0x00000001409D0080
void* sub_00000001409D12B0(void*);   // 0x00000001409D12B0
void sub_0000000140B3EEC0(unsigned char, Object_140B3EEC0_1*, void*);   // 0x0000000140B3EEC0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900

// 0x00000001409B4F50
void DATATBLS_LoadLvlSubTxt(unsigned char nArg1)
{
    BinField aLocal3[] = 
    {
        {"Type", 2, 0, 0, nullptr},
        {"File", 1, 59, 4, nullptr},
        {"CheckAll", 2, 0, 64, nullptr},
        {"BordType", 2, 0, 68, nullptr},
        {"GridSize", 2, 0, 76, nullptr},
        {"Dt1Mask", 2, 0, 72, nullptr},
        {"Prob0", 2, 0, 284, nullptr},
        {"Trials0", 2, 0, 304, nullptr},
        {"Max0", 2, 0, 324, nullptr},
        {"Prob1", 2, 0, 288, nullptr},
        {"Trials1", 2, 0, 308, nullptr},
        {"Max1", 2, 0, 328, nullptr},
        {"Prob2", 2, 0, 292, nullptr},
        {"Trials2", 2, 0, 312, nullptr},
        {"Max2", 2, 0, 332, nullptr},
        {"Prob3", 2, 0, 296, nullptr},
        {"Trials3", 2, 0, 316, nullptr},
        {"Max3", 2, 0, 336, nullptr},
        {"Prob4", 2, 0, 300, nullptr},
        {"Trials4", 2, 0, 320, nullptr},
        {"Max4", 2, 0, 340, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_1409B4F50* pLocal1 = (Object_1409B4F50*)DataTablesGetInstance(nArg1);
    Object_1409B4F50_1 tLocal2;
    sub_00000001409C4B60(&pLocal1->n18D8, sub_00000001409BCB10(&tLocal2, nArg1, (void*)"LvlSub", aLocal3));
    sub_0000000140948010(&tLocal2);
    int nLocal4 = 0;
    void* pLocal5 = &pLocal1->n18D8;
    Object_1409B4F50_2* pLocal6 = (Object_1409B4F50_2*)sub_00000001409CC220(pLocal5);
    void* pLocal7 = sub_00000001409CCB00((Object_1409CCB00_1*)pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_1409B4F50_2*)(&pLocal6->n2F0))
    {
        Object_1409B4F50_3* pLocal8 = (Object_1409B4F50_3*)pLocal6;
        if (pLocal8->n00 > nLocal4)
        {
            nLocal4 = pLocal8->n00;
        }
    }
    if (nLocal4)
    {
        void* pLocal9 = &pLocal1->n18F0;
        sub_00000001409D0080(pLocal9, (void*)(long long)(nLocal4 + 1));
        int nLocal10 = 0;
        unsigned long long nLocal11 = 0;
        for (; (void*)nLocal11 < sub_00000001409D12B0(&pLocal1->n18D8); ++nLocal11)
        {
            void* pLocal12 = &pLocal1->n18D8;
            if (((Object_1409B4F50_4*)&((Vector_1409C4FA0*)pLocal12)->operator[](nLocal11))->n00 != nLocal10)
            {
                void* pLocal13 = &pLocal1->n18D8;
                nLocal10 = ((Object_1409B4F50_4*)&((Vector_1409C4FA0*)pLocal13)->operator[](nLocal11))->n00;
                void* pLocal14 = &pLocal1->n18F0;
                ((Object_1409B4F50_5*)sub_00000001409C5080(pLocal14, (void*)(long long)nLocal10))->p00 = (void*)nLocal11;
            }
        }
    }
    Object_1409B4F50_6 tLocal15;
    sub_00000001409C3630(&tLocal15);
    Object_1409B4F50_7* pLocal16 = (Object_1409B4F50_7*)sub_00000001409CC7A0(&pLocal1->n18D8);
    unsigned long long nLocal17 = 0;
    for (; (void*)nLocal17 < sub_00000001409D12B0(&pLocal1->n18D8); ++nLocal17, pLocal16 = (Object_1409B4F50_7*)(&pLocal16->n2F0))
    {
        sub_00000001409B6450((void*)"data\\global\\tiles", &pLocal16->n04);
        void* pLocal18 = sub_00000001419855E0();
        Object_1409B4F50_8 tLocal19;
        sub_00000001403558F0((Object_1403558F0*)(&tLocal19), &pLocal16->n04);
        Object_1409B4F50_9 tLocal20;
        sub_00000001409CE6B0(&tLocal15, sub_0000000141985900((Streamer*)pLocal18, &tLocal20, &tLocal19, 1));
        ReleaseBuffer(*(Buffer*)(&tLocal20));
        ((Object_141321170_1404270D0*)(&tLocal19))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    }
    pLocal16 = (Object_1409B4F50_7*)sub_00000001409CC7A0(&pLocal1->n18D8);
    void* pLocal21 = &pLocal1->n1938;
    sub_00000001409CF290(pLocal21, sub_00000001409D12B0(&pLocal1->n18D8));
    unsigned long long nLocal22 = 0;
    for (; (void*)nLocal22 < sub_00000001409D12B0(&pLocal1->n18D8); ++nLocal22, pLocal16 = (Object_1409B4F50_7*)(&pLocal16->n2F0))
    {
        void* pLocal23 = &pLocal1->n1938;
        sub_0000000140B3EEC0(nArg1, (Object_140B3EEC0_1*)sub_00000001409C4C20(pLocal23, (void*)nLocal22), &((Object_1409B4F50_10*)(&pLocal16->n04))->n00);
        void* pLocal24 = &pLocal1->n1938;
#line 945 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
        D2_ASSERT_TEXT(((Object_1409B4F50_12*)sub_00000001409C4C20(pLocal24, (void*)nLocal22))->p00->n88, "dataTable->subsFiles[ii]->nClusters");
    }
    sub_00000001409C4520(&tLocal15);
}
