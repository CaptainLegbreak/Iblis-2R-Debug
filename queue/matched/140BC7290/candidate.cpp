// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2ItemsTxt;
struct Object_140BC7290;
struct Object_140BC7290_1;
struct Object_140C9ED20;
struct sub_0000000140914D20_Object;
struct sub_0000000140914D70_Object;
struct sub_0000000140914DC0_Object;
struct Object_140BC7290_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140BC7290
{
    char _unk0x00[0x8];
    short an08[1];                          // 0x08
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1138];
    void* p1138;                            // 0x1138
};
struct D2ItemsTxt
{
    char _unk0x00[0xFC];
    short wNameStr;                         // 0xFC
};

void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
int sub_0000000140914D20(sub_0000000140914D20_Object*);   // 0x0000000140914D20
int sub_0000000140914D70(sub_0000000140914D70_Object*);   // 0x0000000140914D70
int sub_0000000140914DC0(sub_0000000140914DC0_Object*);   // 0x0000000140914DC0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140BC7290
void* sub_0000000140BC7290(Object_140C9ED20* pArg1, sub_0000000140914D20_Object* pArg2, unsigned char* pArg3, unsigned char* pArg4)
{
    pArg3[0] = 0;
    pArg4[0] = 0;
    int nLocal1 = sub_0000000140914D20(pArg2);
    if (nLocal1 != -1)
    {
        sub_0000000143776A30(pArg3, (void*)128, (void*)"skill");
        Object_140BC7290* pLocal2 = (Object_140BC7290*)sub_000000014038E6C0(pArg1->n106, nLocal1);
        sub_0000000143776A30(pArg4, (void*)128, sub_0000000140F44550(pLocal2->an08[0]));
    }
    int nLocal3 = sub_0000000140914D70((sub_0000000140914D70_Object*)pArg2);
    if (nLocal3 != -1)
    {
        sub_0000000143776A30(pArg3, (void*)128, (void*)"missile");
        sub_0000000143776A30(pArg4, (void*)128, sub_00000001419D95A0(((D2DataTablesStrc*)DATATBLS_GetDataTables(pArg1->n106))->p1138, nLocal3, 0));
    }
    int nLocal4 = sub_0000000140914DC0((sub_0000000140914DC0_Object*)pArg2);
    if (nLocal4 != -1)
    {
        sub_0000000143776A30(pArg3, (void*)128, (void*)"item");
        Object_140BC7290_1* pLocal5 = (Object_140BC7290_1*)SUNIT_GetServerUnit(pArg1, 4, nLocal4);
        D2ItemsTxt* pLocal6 = DATATBLS_GetItemsTxtRecord(pArg1->n106, pLocal5->n04);
        return sub_0000000143776A30(pArg4, (void*)128, sub_0000000140F44550(pLocal6->wNameStr));
    }
}
