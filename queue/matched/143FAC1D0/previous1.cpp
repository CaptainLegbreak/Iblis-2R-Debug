// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2ClientGlobalsStrc;
struct D2ItemTypesTxt;
struct D2ItemsTable;
struct Object_140384120;
struct Object_140384120_1;
struct Object_140384160;
struct Object_143FAEC00;
struct Object_143FAC1D0;
struct Object_143FAC1D0_1;
struct Object_143FAC1D0_2;
struct Object_143FAC1D0_3;
struct Object_143FAC1D0_4;
struct Object_143FAC1D0_5;
struct Object_143FAC1D0_6;
struct Object_143FAC1D0_7;
struct Object_143FAC1D0_8;
struct Object_143FAC1D0_9;
struct Object_143FAC1D0_10;
struct Object_143FAC1D0_11;
struct Object_143FAC1D0_12;
struct Object_143FAC1D0_13;
struct Object_143FAC1D0_14;
struct Object_143FAC1D0_15;
struct Object_143FAC1D0_16;
struct Object_143FAC1D0_17;
struct Object_143FAC1D0_18;
struct Object_143FAC1D0_19;
struct Object_143FAC1D0_20;
struct Object_143FAC1D0_21;
struct Object_143FAC1D0_22;
struct Object_143FAC1D0_23;
struct Object_143FAC1D0_24;
struct Object_143FAC1D0_25;
struct Object_143FAC1D0_26;
struct Object_143FAC1D0_27;
struct Object_143FAC1D0_28;
struct Object_143FAC1D0_29;
struct Object_143FAC1D0_30;
struct Object_143FAC1D0_31;
struct Object_143FAC1D0_32;
struct Object_143FAC1D0_33;
struct Object_143FAC1D0
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143FAC1D0_1
{
    void* _unk0x00[4];
};
struct Object_143FAC1D0_2
{
    long long _unk0x00[4];
};
struct Object_143FAC1D0_3
{
    long long _unk0x00[4];
};
struct Object_143FAC1D0_4
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_143FAC1D0_5
{
    char _unk0x00[0xFC];
    unsigned short nFC;                 // 0xFC
    char _unk0xFE[0x30];
    short n12E;                         // 0x12E
    char _unk0x130[0xA];
    unsigned char n13A;                 // 0x13A
    char _unk0x13B[0x81];
    unsigned char n1BC;                 // 0x1BC
};
struct Object_143FAC1D0_6
{
    char _unk0x00[0xE3];
    unsigned char nE3;                  // 0xE3
};
struct Object_143FAC1D0_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x8];
    unsigned char n09;                  // 0x09
};
struct Object_143FAC1D0_8
{
    void* _unk0x00[3];
};
struct Object_143FAC1D0_9
{
    long long _unk0x00[3];
};
struct Object_143FAC1D0_10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FAC1D0_11
{
    long long _unk0x00[3];
};
struct Object_143FAC1D0_12
{
    long long _unk0x00[3];
};
struct Object_143FAC1D0_13
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FAC1D0_14
{
    void* _unk0x00[2];
};
struct Object_143FAC1D0_15
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_143FAC1D0_16
{
    long long _unk0x00[2];
};
struct Object_143FAC1D0_17
{
    long long _unk0x00[2];
};
struct Object_143FAC1D0_18
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    unsigned short _unk0x04;
};
struct Object_143FAC1D0_19
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_143FAC1D0_20
{
    long long _unk0x00[3];
};
struct Object_143FAC1D0_21
{
    long long _unk0x00[4];
};
struct Object_143FAC1D0_22
{
    void* _unk0x00[3];
};
struct Object_143FAC1D0_23
{
    long long _unk0x00[3];
};
struct Object_143FAC1D0_24
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_143FAC1D0_25
{
    long long _unk0x00[2];
};
struct Object_143FAC1D0_26
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_143FAC1D0_27
{
    void* _unk0x00[3];
};
struct Object_143FAC1D0_28
{
    long long _unk0x00[3];
};
struct Object_143FAC1D0_29
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_143FAC1D0_30
{
    long long _unk0x00[2];
};
struct Object_143FAC1D0_31
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_143FAC1D0_32
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_143FAC1D0_33
{
    long long _unk0x00[2];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* c_str(void*);   // 0x000000014033DC20
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
int DataTablesGetNumItemUICategories(unsigned char);   // 0x00000001406460D0
D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
void* sub_000000014068AD90(void*);   // 0x000000014068AD90
void* sub_0000000140735FB0(void*);   // 0x0000000140735FB0
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
void* sub_000000014095E590(unsigned char, int);   // 0x000000014095E590
void* sub_000000014095E630(void*, unsigned char);   // 0x000000014095E630
void sub_000000014098A9E0(void*);   // 0x000000014098A9E0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void* sub_0000000140F49E70(void*, void*);   // 0x0000000140F49E70
void* sub_00000001414B8FD0(void*);   // 0x00000001414B8FD0
void* sub_00000001414BF590(void*);   // 0x00000001414BF590
void* sub_00000001414C0AE0(void*, void*, void*);   // 0x00000001414C0AE0
void sub_00000001414C1C50(void*, void*, void*);   // 0x00000001414C1C50
void sub_00000001414C40E0(void*);   // 0x00000001414C40E0
void sub_00000001414D6BB0(void*, void*);   // 0x00000001414D6BB0
void* sub_00000001434E50E0(void*);   // 0x00000001434E50E0
void* sub_00000001434E59C0(void*);   // 0x00000001434E59C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143FAEC00(Object_143FAEC00*, void*, void*, void*);   // 0x0000000143FAEC00
void sub_0000000143FAEF30(void*, void*, void*, void*);   // 0x0000000143FAEF30
void* sub_0000000143FAF780(void*);   // 0x0000000143FAF780
void sub_0000000143FB0160(void*);   // 0x0000000143FB0160
void sub_0000000143FB0220(void*);   // 0x0000000143FB0220
void sub_0000000143FB0550(void*);   // 0x0000000143FB0550
void sub_0000000143FB0570(void*);   // 0x0000000143FB0570
bool sub_0000000143FB0680(void*, void*);   // 0x0000000143FB0680
bool sub_0000000143FB06D0(void*, void*);   // 0x0000000143FB06D0
void* sub_0000000143FB0720(void*);   // 0x0000000143FB0720
void* sub_0000000143FB0750(void*);   // 0x0000000143FB0750
void* sub_0000000143FB0780(void*);   // 0x0000000143FB0780
void* sub_0000000143FB07A0(void*);   // 0x0000000143FB07A0
void sub_0000000143FB0830(void*);   // 0x0000000143FB0830
void sub_0000000143FB08E0(void*);   // 0x0000000143FB08E0
void sub_0000000143FB20A0(void*, void*);   // 0x0000000143FB20A0
void sub_0000000143FB22A0(void*, void*);   // 0x0000000143FB22A0
void* sub_0000000143FB23C0(void*);   // 0x0000000143FB23C0
void* sub_0000000143FB2570(void*, void*);   // 0x0000000143FB2570
void* sub_0000000143FB25E0(void*, void*);   // 0x0000000143FB25E0
void sub_0000000143FB2650(void*, void*);   // 0x0000000143FB2650
void* sub_0000000143FB2710(void*);   // 0x0000000143FB2710
void sub_0000000143FB2730(void*, void*, void*);   // 0x0000000143FB2730
void sub_0000000143FB2890(void*, void*, void*);   // 0x0000000143FB2890

// 0x0000000143FAC1D0
void sub_0000000143FAC1D0(void* pArg1)
{
    unsigned char nLocal1 = ((Object_143FAC1D0*)GetGlobalInitParams())->n9CF;
    Object_143FAC1D0_1 tLocal2;
    sub_0000000143FB0160(&tLocal2);
    char aLocal3[80];
    sub_000000014095E630(aLocal3, nLocal1);
    void* pLocal4 = aLocal3;
    unsigned long long nLocal5 = (unsigned long long)sub_0000000143FB23C0(pLocal4);
    void* pLocal6 = sub_0000000143FB2710(pLocal4);
    for (; (void*)nLocal5 != pLocal6; ++nLocal5)
    {
        void* pLocal7 = (void*)nLocal5;
        Object_143FAC1D0_2 tLocal8;
        sub_0000000143FB0220(&tLocal8);
        Object_143FAC1D0_3 tLocal9;
        sub_0000000143FAEC00((Object_143FAEC00*)(&tLocal2), &tLocal9, pLocal7, sub_0000000143FAF780(&tLocal8));
        sub_0000000143FB0570(&tLocal8);
    }
    void* pLocal10 = (void*)DATATBLS_GetItemsTable(nLocal1);
    Object_143FAC1D0_4* pLocal11 = (Object_143FAC1D0_4*)sub_0000000140735FB0(pLocal10);
    void* pLocal12 = sub_000000014068AD90(pLocal10);
    for (; pLocal11 != pLocal12; pLocal11 = (Object_143FAC1D0_4*)(&pLocal11->n1C0))
    {
        Object_143FAC1D0_5* pLocal13 = (Object_143FAC1D0_5*)pLocal11;
        if (pLocal13->n13A || !pLocal13->n1BC)
        {
            continue;
        }
        Object_143FAC1D0_7* UICat = 0;
        if (((int)(pLocal13->n1BC)) >= DataTablesGetNumItemUICategories(nLocal1))
        {
            Object_143FAC1D0_6* pLocal16 = (Object_143FAC1D0_6*)DATATBLS_GetItemTypesTxtRecord(nLocal1, pLocal13->n12E);
            if (pLocal16)
            {
                UICat = (Object_143FAC1D0_7*)sub_000000014095E590(nLocal1, pLocal16->nE3);
                if (!UICat)
                {
                    void* pLocal17 = sub_0000000140F44550(pLocal13->nFC);
                    int nLocal18 = pLocal13->n12E;
                    LogWrite("ItemTbls", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp", 355, "UICAT: Item Type has no UI Category: %d, item: %s", nLocal18, pLocal17);
                }
            }
        }
        else
        {
            UICat = (Object_143FAC1D0_7*)sub_000000014095E590(nLocal1, pLocal13->n1BC);
#line 362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp"
            D2_ASSERT_TEXT(UICat, "UICat");
        }
        if (UICat)
        {
            unsigned char nLocal19 = UICat->n09;
            Object_143FAC1D0_8 tLocal20;
            sub_0000000143FB2730(&tLocal2, &tLocal20, &nLocal19);
            Object_143FAC1D0_9 tLocal21;
            if (sub_0000000143FB0680(&tLocal20, sub_0000000143FB2570(&tLocal2, &tLocal21)))
            {
                unsigned char nLocal22 = UICat->n00;
                void* pLocal23 = &((Object_143FAC1D0_10*)sub_0000000143FB0720(&tLocal20))->n08;
                Object_143FAC1D0_11 tLocal24;
                sub_0000000143FB2890(pLocal23, &tLocal24, &nLocal22);
                void* pLocal25 = &((Object_143FAC1D0_10*)sub_0000000143FB0720(&tLocal20))->n08;
                Object_143FAC1D0_12 tLocal26;
                if (sub_0000000143FB06D0(&tLocal24, sub_0000000143FB25E0(pLocal25, &tLocal26)))
                {
                    void* pLocal27 = &((Object_143FAC1D0_13*)sub_0000000143FB0750(&tLocal24))->n08;
                    Object_143FAC1D0_14 tLocal28;
                    from_c_str((Object_140384160*)(&tLocal28), sub_0000000140F44550(pLocal13->nFC));
                    sub_00000001414D6BB0(pLocal27, &tLocal28);
                }
                else
                {
                    unsigned char nLocal30;
                    void* pLocal29 = sub_00000001414BF590(&nLocal30);
                    Object_143FAC1D0_15 tLocal31;
                    from_c_str((Object_140384160*)(&tLocal31), sub_0000000140F44550(pLocal13->nFC));
                    Object_143FAC1D0_17 tLocal32;
                    Object_143FAC1D0_19 tLocal34;
                    Object_143FAC1D0_18 tLocal33;
                    *(Object_143FAC1D0_16*)(&tLocal34) = *(Object_143FAC1D0_16*)sub_00000001414C0AE0(&tLocal32, &tLocal31, (void*)(&tLocal31 + 1));
                    *(Object_143FAC1D0_16*)(&tLocal34.n18) = *(Object_143FAC1D0_16*)(&tLocal34);
                    Object_143FAC1D0_20 tLocal35;
                    sub_00000001414C1C50(&tLocal35, &tLocal34.n18, pLocal29);
                    void* pLocal36 = &((Object_143FAC1D0_10*)sub_0000000143FB0720(&tLocal20))->n08;
                    void* pLocal37 = sub_00000001414B8FD0(&tLocal35);
                    Object_143FAC1D0_21 tLocal38;
                    sub_0000000143FAEF30(pLocal36, &tLocal38, &nLocal22, pLocal37);
                    sub_00000001414C40E0(&tLocal35);
                }
            }
            else
            {
                LogWrite("ItemTbls", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp", 387, "UICAT: ERROR: INVALID TOP LEVEL CATEGORY FOR %s", sub_0000000140F44550(pLocal13->nFC));
            }
        }
    }
    void* pLocal39 = &tLocal2;
    Object_143FAC1D0_22 tLocal40;
    sub_0000000143FB20A0(pLocal39, &tLocal40);
    Object_143FAC1D0_23 tLocal41;
    sub_0000000143FB2570(pLocal39, &tLocal41);
    for (; sub_0000000143FB0680(&tLocal40, &tLocal41); sub_0000000143FB08E0(&tLocal40))
    {
        Object_143FAC1D0_24* pLocal42 = (Object_143FAC1D0_24*)sub_0000000143FB07A0(&tLocal40);
        Object_143FAC1D0_26* pLocal43 = (Object_143FAC1D0_26*)sub_000000014095E590(nLocal1, pLocal42->n00);
        Object_143FAC1D0_25 tLocal45;
        void* pLocal44 = &tLocal45;
        LogWrite("ItemTbls", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp", 398, "UICAT: Parent Category = %s", StrGetStringByKey(from_c_str((Object_140384160*)pLocal44, &pLocal43->n02)));
        void* pLocal46 = &pLocal42->n08;
        Object_143FAC1D0_27 tLocal47;
        sub_0000000143FB22A0(pLocal46, &tLocal47);
        Object_143FAC1D0_28 tLocal48;
        sub_0000000143FB2650(pLocal46, &tLocal48);
        for (; sub_0000000143FB06D0(&tLocal47, &tLocal48); sub_0000000143FB0830(&tLocal47))
        {
            Object_143FAC1D0_29* pLocal49 = (Object_143FAC1D0_29*)sub_0000000143FB0780(&tLocal47);
            Object_143FAC1D0_31* pLocal50 = (Object_143FAC1D0_31*)sub_000000014095E590(nLocal1, pLocal49->n00);
            Object_143FAC1D0_30 tLocal52;
            void* pLocal51 = &tLocal52;
            LogWrite("ItemTbls", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp", 402, "UICAT: \t Category = %s", StrGetStringByKey(from_c_str((Object_140384160*)pLocal51, &pLocal50->n02)));
            unsigned char nLocal54;
            char aLocal53[48];
            String_143E5C680(aLocal53, (void const*)"Items: ", (unsigned long long)Allocator_143E5C680(&nLocal54));
            void* pLocal55 = &pLocal49->n08;
            Object_143FAC1D0_32* pLocal56 = (Object_143FAC1D0_32*)sub_00000001434E50E0(pLocal55);
            void* pLocal57 = sub_00000001434E59C0(pLocal55);
            for (; pLocal56 != pLocal57; pLocal56 = (Object_143FAC1D0_32*)(&pLocal56->n10))
            {
                void* pLocal58 = pLocal56;
                Object_143FAC1D0_33 tLocal60;
                void* pLocal59 = &tLocal60;
                sub_0000000140F49E70(aLocal53, Handle_141293D00((Object_140384120*)pLocal59, (Object_140384120_1*)pLocal58));
                sub_000000014033D8E0(aLocal53, (void*)", ");
            }
            LogWrite("ItemTbls", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp", 411, "UICat: \t\t %s", c_str(aLocal53));
            FreeBuffer(*(Buffer*)aLocal53);
        }
    }
    sub_000000014098A9E0(aLocal3);
    sub_0000000143FB0550(&tLocal2);
}
