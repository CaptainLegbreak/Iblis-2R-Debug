// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2ItemsTable;
struct Object_140AA0660;
struct Object_140AA0660_1;
struct Object_140AA0660_2;
struct Object_140AA0660_3;
struct Object_140AA0660_4;
struct Object_140AA0660_5;
struct Object_140AA0660_6;
struct Object_140AA0660_7;
struct Object_140AA0660_7
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140AA0660_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140AA0660_5
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct Object_140AA0660_4
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_140AA0660_3
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140AA0660_2
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0xBF];
    unsigned char n143;                     // 0x143
    char _unk0x144[0x13];
    unsigned char an157[1];                 // 0x157
    char _unk0x158[0x10];
    unsigned char an168[1];                 // 0x168
    char _unk0x169[0x10];
    unsigned char an179[1];                 // 0x179
    char _unk0x17A[0x10];
    unsigned char an18A[1];                 // 0x18A
    char _unk0x18B[0x10];
    unsigned char an19B[1];                 // 0x19B
    char _unk0x19C[0x18];
    unsigned char n1B4;                     // 0x1B4
    char _unk0x1B5[0xB];
};
struct Object_140AA0660_1
{
    char _unk0x00[0x143];
    unsigned char n143;                     // 0x143
    char _unk0x144[0x24];
    unsigned char an168[1];                 // 0x168
    char _unk0x169[0x21];
    unsigned char an18A[1];                 // 0x18A
    char _unk0x18B[0x29];
    unsigned char n1B4;                     // 0x1B4
    char _unk0x1B5[0xB];
};
struct Object_140AA0660
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1998];
    unsigned char n1998;                    // 0x1998
};

void* sub_000000014068AD90(void*);   // 0x000000014068AD90
void* sub_0000000140735FB0(void*);   // 0x0000000140735FB0
void* sub_0000000140867EE0(void*, void*);   // 0x0000000140867EE0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_000000014095BC50(void*, void*);   // 0x000000014095BC50
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
void* sub_0000000140ABC680(void*, void*);   // 0x0000000140ABC680
void* sub_0000000140ABC6F0(void*, void*);   // 0x0000000140ABC6F0
void sub_0000000140ACEFC0(void*, void*);   // 0x0000000140ACEFC0
void sub_0000000140ACF0E0(void*, void*);   // 0x0000000140ACF0E0

// 0x0000000140AA0660
void sub_0000000140AA0660(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    void* pLocal2 = &pLocal1->n1998;
    sub_0000000140ACEFC0(pLocal2, (void*)17);
    D2ItemsTable* pLocal3 = (D2ItemsTable*)DATATBLS_GetItemsTable(nArg1);
    for (int nLocal4 = 0; nLocal4 < 17; ++nLocal4)
    {
        void* pLocal5 = &pLocal1->n1998;
        Object_140AA0660* pLocal6 = (Object_140AA0660*)sub_0000000140ABC680(pLocal5, (void*)(long long)nLocal4);
        int nLocal7 = 0;
        int nLocal8 = 0;
        D2ItemsTable* pLocal9 = pLocal3;
        Object_140AA0660_1* pLocal10 = (Object_140AA0660_1*)sub_0000000140735FB0(pLocal9);
        for (Object_140AA0660_1* pLocal11 = (Object_140AA0660_1*)sub_000000014068AD90(pLocal9); pLocal10 != pLocal11; ++pLocal10)
        {
            Object_140AA0660_1* pLocal12 = pLocal10;
            if (pLocal12->n143 && (pLocal12->an168[nLocal4] || pLocal12->an18A[nLocal4]))
            {
                if (!pLocal12->n1B4)
                    ++nLocal7;
                else
                    ++nLocal8;
            }
        }
        Object_140AA0660* pLocal13 = pLocal6;
        sub_0000000140ACF0E0(pLocal13, (void*)(long long)nLocal7);
        void* pLocal14 = &pLocal6->n18;
        sub_000000014095BC50(pLocal14, (void*)(long long)nLocal8);
        int nLocal15 = 0;
        int nLocal16 = 0;
        D2ItemsTable* pLocal17 = pLocal3;
        Object_140AA0660_2* pLocal18 = (Object_140AA0660_2*)sub_0000000140735FB0(pLocal17);
        for (Object_140AA0660_2* pLocal19 = (Object_140AA0660_2*)sub_000000014068AD90(pLocal17); pLocal18 != pLocal19; ++pLocal18)
        {
            Object_140AA0660_2* pLocal20 = pLocal18;
            if (pLocal20->n143 && (pLocal20->an168[nLocal4] || pLocal20->an18A[nLocal4]))
            {
                if (!pLocal20->n1B4)
                {
                    unsigned char nLocal21 = pLocal20->an157[nLocal4];
                    Object_140AA0660* pLocal22 = pLocal6;
                    *(unsigned char*)sub_0000000140ABC6F0(pLocal22, (void*)(long long)nLocal15) = nLocal21;
                    unsigned char nLocal23 = pLocal20->an168[nLocal4];
                    Object_140AA0660* pLocal24 = pLocal6;
                    ((Object_140AA0660_3*)sub_0000000140ABC6F0(pLocal24, (void*)(long long)nLocal15))->n01 = nLocal23;
                    unsigned char nLocal25 = pLocal20->an179[nLocal4];
                    Object_140AA0660* pLocal26 = pLocal6;
                    ((Object_140AA0660_4*)sub_0000000140ABC6F0(pLocal26, (void*)(long long)nLocal15))->n02 = nLocal25;
                    unsigned char nLocal27 = pLocal20->an18A[nLocal4];
                    Object_140AA0660* pLocal28 = pLocal6;
                    ((Object_140AA0660_5*)sub_0000000140ABC6F0(pLocal28, (void*)(long long)nLocal15))->n03 = nLocal27;
                    unsigned char nLocal29 = pLocal20->an19B[nLocal4];
                    Object_140AA0660* pLocal30 = pLocal6;
                    ((Object_140AA0660_6*)sub_0000000140ABC6F0(pLocal30, (void*)(long long)nLocal15))->n08 = nLocal29;
                    int nLocal31 = pLocal20->n80;
                    Object_140AA0660* pLocal32 = pLocal6;
                    ((Object_140AA0660_7*)sub_0000000140ABC6F0(pLocal32, (void*)(long long)nLocal15))->n04 = nLocal31;
                    ++nLocal15;
                }
                else
                {
                    int nLocal33 = pLocal20->n80;
                    void* pLocal34 = &pLocal6->n18;
                    *(int*)sub_0000000140867EE0(pLocal34, (void*)(long long)nLocal16) = nLocal33;
                    ++nLocal16;
                }
            }
        }
    }
}
