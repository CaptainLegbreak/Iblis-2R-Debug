// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2DataTablesStrc;
struct D2ItemsTable;
struct LootFilterString;
struct Object_140691BF0;
struct Object_140865E30;
struct Object_140868330;
struct Object_140869130;
struct Object_14095E090_1;
struct Object_1408656D0;
struct Object_1408656D0_1;
struct Object_1408656D0_2;
struct Object_1408656D0_3;
struct Object_1408656D0_4;
struct Object_1408656D0_5;
struct Object_1408656D0_6;
struct Object_1408656D0_7;
struct Object_1408656D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    Object_1408656D0_2* p80;            // 0x80
    unsigned char n88;                  // 0x88
    char _unk0x89[0xF];
    void* p98;                          // 0x98
    unsigned char nA0;                  // 0xA0
    unsigned char nA1;                  // 0xA1
    char _unk0xA2[0x2];
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                  // 0xD0
};
struct Object_1408656D0_1
{
    char _unk0x00[0x1360];
    int n1360;                          // 0x1360
    char _unk0x1364[0x4];
    unsigned char n1368;                // 0x1368
    char _unk0x1369[0x5F];
    unsigned char n13C8;                // 0x13C8
};
struct Object_1408656D0_2
{
    short n00;                          // 0x00
    char _unk0x02[0x20];
    unsigned short n22;                 // 0x22
    char _unk0x24[0x4];
    unsigned int n28;                   // 0x28
};
struct Object_1408656D0_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1408656D0_4
{
    long long _unk0x00[5];
};
struct Object_1408656D0_5
{
    char _unk0x00[0x12E];
    short n12E;                         // 0x12E
};
struct alignas(8) Object_1408656D0_6
{
    void* _unk0x00[23];
};
struct Object_1408656D0_7
{
    char _unk0x00[0x12E];
    short n12E;                         // 0x12E
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_000000014065DE80(void*);   // 0x000000014065DE80
void* sub_00000001406806E0();   // 0x00000001406806E0
void* sub_0000000140691BF0(Object_140691BF0*, void*, unsigned char);   // 0x0000000140691BF0
void* sub_00000001408628F0(int, unsigned char);   // 0x00000001408628F0
void sub_0000000140865E30(Object_140865E30*);   // 0x0000000140865E30
void sub_0000000140865F10(void*);   // 0x0000000140865F10
void sub_0000000140867800(void*, void*);   // 0x0000000140867800
void* sub_0000000140867EE0(void*, void*);   // 0x0000000140867EE0
void* sub_0000000140868330(Object_140868330*, void*);   // 0x0000000140868330
bool sub_00000001408687D0(void*);   // 0x00000001408687D0
void* sub_0000000140869130(Object_140869130*, void*);   // 0x0000000140869130
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x00000001408656D0
void sub_00000001408656D0(Object_1408656D0* pArg1, void* pArg2)
{
    sub_0000000140865E30((Object_140865E30*)pArg1);
    Object_1408656D0_1* pLocal1 = (Object_1408656D0_1*)DataTablesGetInstance(pArg1->nD0);
    pArg1->p80 = sub_00000001408687D0(&pLocal1->n13C8) ? 0 : (Object_1408656D0_2*)pArg2;
    if (pArg1->p80)
    {
        pArg1->n88 = 2;
        int nLocal3;
        Object_1408656D0_5* pLocal2 = (Object_1408656D0_5*)DataTablesGetItemStatsByCode(pArg1->nD0, pArg1->p80->n28, (Object_14095E090_1*)(&nLocal3));
        if (!pLocal2)
        {
            sub_0000000140865E30((Object_140865E30*)pArg1);
            return;
        }
        int nLocal4 = (int)((long long)((char*)pLocal2 - (char*)((Object_1408656D0_3*)DATATBLS_GetItemsTable(pArg1->nD0))->p18) / 448);
        sub_0000000140867800(&pArg1->n00, &nLocal4);
        sub_0000000140387B90((LootFilterString*)(&pArg1->n08), sub_0000000140F44550(pArg1->p80->n22));
        pArg1->nA4 = 1;
        Object_1408656D0_4 tLocal5;
        InlineString16(&tLocal5);
        sub_000000014033DA40(&tLocal5, (void*)"%d", pArg1->p80->n00);
        if (sub_000000014033EFC0(&tLocal5) < (void*)2)
        {
            sub_0000000140691BF0((Object_140691BF0*)(&tLocal5), sub_0000000140396240(&tLocal5), 48);
            sub_0000000140691BF0((Object_140691BF0*)(&tLocal5), sub_0000000140396240(&tLocal5), 48);
        }
        else
        {
            if (sub_000000014033EFC0(&tLocal5) < (void*)3)
            {
                sub_0000000140691BF0((Object_140691BF0*)(&tLocal5), sub_0000000140396240(&tLocal5), 48);
            }
        }
        void* pLocal6 = &pArg1->nA8;
        sub_00000001403C2910(pLocal6, &tLocal5);
        sub_0000000140387B90((LootFilterString*)(&pArg1->n30), sub_00000001408628F0(pLocal2->n12E, 1));
        sub_0000000140865F10(pArg1);
        void* pLocal7 = sub_000000014065DE80(sub_00000001406806E0());
        Object_1408656D0_6 tLocal9;
        void* pLocal8 = &tLocal9;
        void* pLocal10 = sub_0000000140868330((Object_140868330*)pArg1, pLocal8);
        pArg1->p98 = sub_0000000140869130((Object_140869130*)pLocal7, pLocal10);
        Object_1408656D0_7* pLocal11 = (Object_1408656D0_7*)DataTablesGetItemStatsByCode(pArg1->nD0, pArg1->p80->n28, (Object_14095E090_1*)(&nLocal3));
        void* pLocal12 = &pLocal1->n1368;
        void* pLocal13 = sub_0000000140867EE0(pLocal12, (void*)(long long)(pLocal11->n12E * pLocal1->n1360));
        if (((int*)pLocal13)[1] & ((int*)gdwBitMasks)[13])
        {
            pArg1->nA0 = 1;
            pArg1->n58 = 1;
        }
        else
        {
            if (((int*)pLocal13)[1] & ((int*)gdwBitMasks)[18])
            {
                pArg1->nA1 = 1;
                pArg1->n58 = 2;
            }
            else
            {
                pArg1->n58 = 3;
            }
        }
        FreeBuffer(*(Buffer*)(&tLocal5));
    }
}
