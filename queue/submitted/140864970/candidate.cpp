// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2ItemTypesTxt;
struct D2ItemsTable;
struct LootFilterString;
struct Object_140865AF0;
struct Object_140865E30;
struct Object_140868330;
struct Object_140869130;
struct Object_140A41AB0;
struct Object_140864970;
struct Object_140864970_1;
struct Object_140864970_2;
struct Object_140864970_3;
struct Object_140864970_4;
struct Object_140864970_5;
struct Object_140864970
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1F];
    int n78;                            // 0x78
    char _unk0x7C[0x4];
    Object_140864970_3* p80;            // 0x80
    unsigned char n88;                  // 0x88
    char _unk0x89[0x7];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    unsigned char nA0;                  // 0xA0
    unsigned char nA1;                  // 0xA1
    char _unk0xA2[0x6];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                  // 0xD0
};
struct Object_140864970_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140864970_2
{
    char _unk0x00[0xFC];
    unsigned short nFC;                 // 0xFC
};
struct Object_140864970_3
{
    char _unk0x00[0x80];
    char n80;                           // 0x80
    char n81;                           // 0x81
    char n82;                           // 0x82
    char _unk0x83[0xAB];
    short n12E;                         // 0x12E
    short n130;                         // 0x130
};
struct alignas(8) Object_140864970_4
{
    void* _unk0x00[23];
};
struct Object_140864970_5
{
    char _unk0x00[0x1360];
    int n1360;                          // 0x1360
    char _unk0x1364[0x4];
    unsigned char n1368;                // 0x1368
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014065DE80(void*);   // 0x000000014065DE80
D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
void* sub_00000001406806E0();   // 0x00000001406806E0
void* sub_00000001408628F0(int, unsigned char);   // 0x00000001408628F0
int sub_0000000140865AF0(Object_140865AF0*);   // 0x0000000140865AF0
void sub_0000000140865E30(Object_140865E30*);   // 0x0000000140865E30
void sub_0000000140865F10(void*);   // 0x0000000140865F10
void sub_0000000140867800(void*, void*);   // 0x0000000140867800
void* sub_0000000140867EE0(void*, void*);   // 0x0000000140867EE0
void* sub_0000000140868330(Object_140868330*, void*);   // 0x0000000140868330
bool sub_0000000140868710(void*);   // 0x0000000140868710
void* sub_0000000140869130(Object_140869130*, void*);   // 0x0000000140869130
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
int sub_0000000140A41AB0(Object_140A41AB0*);   // 0x0000000140A41AB0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x0000000140864970
void sub_0000000140864970(Object_140864970* pArg1, Object_140864970_2* pArg2)
{
    sub_0000000140865E30((Object_140865E30*)pArg1);
    pArg1->p80 = sub_0000000140868710((void*)DATATBLS_GetItemsTable(pArg1->nD0)) ? 0 : (Object_140864970_3*)pArg2;
    if (pArg1->p80)
    {
        int nLocal1 = (int)((long long)((char*)pArg1->p80 - (char*)((Object_140864970_1*)DATATBLS_GetItemsTable(pArg1->nD0))->p18) / 448);
        sub_0000000140867800(&pArg1->n00, &nLocal1);
        int nLocal2 = sub_0000000140865AF0((Object_140865AF0*)pArg1);
        unsigned char nLocal3 = pArg1->nD0;
        pArg1->p90 = DATATBLS_GetItemTypesTxtRecord(nLocal3, nLocal2);
        sub_0000000140387B90((LootFilterString*)(&pArg1->n08), sub_0000000140F44550(pArg2->nFC));
        unsigned char aLocal4[4];
        aLocal4[0] = (unsigned char)(pArg1->p80->n80 != 32 ? pArg1->p80->n80 : 0);
        aLocal4[1] = (unsigned char)(pArg1->p80->n81 != 32 ? pArg1->p80->n81 : 0);
        aLocal4[2] = (unsigned char)(pArg1->p80->n82 != 32 ? pArg1->p80->n82 : 0);
        aLocal4[3] = 0;
        sub_0000000140387B90((LootFilterString*)(&pArg1->nA8), aLocal4);
        sub_0000000140387B90((LootFilterString*)(&pArg1->n30), sub_00000001408628F0(sub_0000000140865AF0((Object_140865AF0*)pArg1), 1));
        pArg1->n78 = sub_0000000140A41AB0((Object_140A41AB0*)pArg1->p80);
        sub_0000000140865F10(pArg1);
        void* pLocal5 = sub_000000014065DE80(sub_00000001406806E0());
        Object_140864970_4 tLocal7;
        void* pLocal6 = &tLocal7;
        void* pLocal8 = sub_0000000140868330((Object_140868330*)pArg1, pLocal6);
        pArg1->p98 = sub_0000000140869130((Object_140869130*)pLocal5, pLocal8);
        pArg1->n88 = 0;
        Object_140864970_5* pLocal9 = (Object_140864970_5*)DataTablesGetInstance(pArg1->nD0);
        void* pLocal10 = &pLocal9->n1368;
        void* pLocal11 = sub_0000000140867EE0(pLocal10, (void*)(long long)(pArg1->p80->n12E * pLocal9->n1360));
        if (((int*)pLocal11)[1] & ((int*)gdwBitMasks)[13])
        {
            pArg1->nA0 = 1;
            pArg1->n58 = 1;
        }
        if (((int*)pLocal11)[1] & ((int*)gdwBitMasks)[18])
        {
            pArg1->nA1 = 1;
            pArg1->n58 = 2;
        }
        void* pLocal12 = &pLocal9->n1368;
        pLocal11 = sub_0000000140867EE0(pLocal12, (void*)(long long)(pArg1->p80->n130 * pLocal9->n1360));
        if (((int*)pLocal11)[1] & ((int*)gdwBitMasks)[13])
        {
            pArg1->nA0 = 1;
            pArg1->n58 = 1;
        }
        if (((int*)pLocal11)[1] & ((int*)gdwBitMasks)[18])
        {
            pArg1->nA1 = 1;
            pArg1->n58 = 2;
        }
        if (!pArg1->n58)
        {
            pArg1->n58 = 3;
        }
    }
}
