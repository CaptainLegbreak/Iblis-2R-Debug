// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2ItemsTxt;
struct LootFilterString;
struct Object_140568D40;
struct Object_140568D40_1;
struct Object_140568D40_2;
struct D2MonStatsTxt;
struct Object_140568D40_4;
struct UNIT;
struct Record_1400C5F30;
struct UNIT
{
    char _unk0x00[0x10];
    void* uTypeData;                    // 0x10
};
struct Object_140568D40_4
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x38F];
    unsigned char n400;                     // 0x400
};
struct D2MonStatsTxt
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x33];
    short n36;                              // 0x36
};
struct Object_140568D40_2
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x3F];
    unsigned char n42;                      // 0x42
};
struct Object_140568D40_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140568D40
{
    void* _unk0x00[3];
};
struct Record_1400C5F30
{
    short n00;                              // 0x00
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1138];
    void* hMissileStatsIdx;             // 0x1138
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    char c80;                               // 0x80
    char c81;                               // 0x81
    char c82;                               // 0x82
    char _unk0x83[0x79];
    short wNameStr;                         // 0xFC
};

extern char g_0000000145C301F2[];   // 0x0000000145C301F2
extern char g_0000000145C301F3[];   // 0x0000000145C301F3
extern char g_0000000145C30201[];   // 0x0000000145C30201
extern char g_0000000145C30202[];   // 0x0000000145C30202
void* sub_0000000140368010(int);   // 0x0000000140368010
void* from_c_str(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
void* sub_000000014039EFD0(void*);   // 0x000000014039EFD0
// iblis: differs the types here are placeholders, and the code is the same
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* Erase(void*, void*);   // 0x00000001403BFE60
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0

// 0x0000000140568D40
void sub_0000000140568D40(Object_140568D40_4* pArg1, UNIT* pArg2)
{
    Object_140568D40 tLocal1;
    void* pLocal2;
    Record_1400C5F30* pLocal3;
    Object_140568D40* pLocal4;
    Object_140568D40_1* pLocal5;
    Object_140568D40_2* pLocal6;
    D2MonStatsTxt* pLocal7;
    int nLocal8;
    D2ItemsTxt* pLocal9;
    char szLocal10[4];
    switch (pArg1->n04)
    {
    case 0:
        pLocal5 = (Object_140568D40_1*)sub_000000014038E4C0(pArg1->n400, pArg1->n10);
        sub_0000000140387B90((LootFilterString*)(&pArg1->n20), &pLocal5->n20);
        sub_0000000140387B90((LootFilterString*)(&pArg1->n48), sub_0000000140368010(pArg1->n10));
        sub_0000000140387B90((LootFilterString*)(&pArg1->n70), pArg2 ? pArg2->uTypeData : g_0000000145C301F2);
        break;
    case 1:
        pLocal7 = (D2MonStatsTxt*)sub_00000001403A85A0(pArg1->n400, pArg1->n10);
        sub_0000000140387B90((LootFilterString*)(&pArg1->n20), &pLocal7->n02);
        sub_0000000140387B90((LootFilterString*)(&pArg1->n48), sub_0000000140F44550(pLocal7->n36));
        sub_0000000140387B90((LootFilterString*)(&pArg1->n70), pArg2 ? sub_000000014039EFD0(pArg2) : g_0000000145C301F3);
        break;
    case 2:
        pLocal6 = (Object_140568D40_2*)sub_0000000140A82780(pArg1->n400, pArg1->n10);
        sub_0000000140387B90((LootFilterString*)(&pArg1->n20), &pLocal6->n02);
        pLocal4 = &tLocal1;
        sub_0000000140387B90((LootFilterString*)(&pArg1->n48), StrGetStringByKey(from_c_str(pLocal4, &pLocal6->n42)));
        sub_0000000140387B90((LootFilterString*)(&pArg1->n70), pArg2 ? sub_000000014039EFD0(pArg2) : g_0000000145C30201);
        break;
    case 3:
        pLocal3 = sub_00000001403A81B0(pArg1->n400, pArg1->n10);
        nLocal8 = pLocal3->n00;
        pLocal2 = ((D2DataTablesStrc*)DataTablesGetInstance(pArg1->n400))->hMissileStatsIdx;
        sub_0000000140387B90((LootFilterString*)(&pArg1->n20), sub_00000001419D95A0(pLocal2, nLocal8, 0));
        Erase(&pArg1->n48, &pArg1->n20);
        Erase(&pArg1->n70, &pArg1->n20);
        break;
    case 4:
        pLocal9 = DataTables_GetItemsTxt(pArg1->n400, pArg1->n10);
        szLocal10[0] = (char)(pLocal9->c80 != 32 ? pLocal9->c80 : 0);
        szLocal10[1] = (char)(pLocal9->c81 != 32 ? pLocal9->c81 : 0);
        szLocal10[2] = (char)(pLocal9->c82 != 32 ? pLocal9->c82 : 0);
        szLocal10[3] = 0;
        sub_0000000140387B90((LootFilterString*)(&pArg1->n20), szLocal10);
        sub_0000000140387B90((LootFilterString*)(&pArg1->n48), sub_0000000140F44550(pLocal9->wNameStr));
        sub_0000000140387B90((LootFilterString*)(&pArg1->n70), pArg2 ? sub_000000014039EFD0(pArg2) : g_0000000145C30202);
    }
}
