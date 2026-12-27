// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2ItemsTxt;
struct Object_140BC7290;
struct UNIT;
struct Object_140C9ED20;
struct sub_0000000140914D20_Object;
struct sub_0000000140914D70_Object;
struct sub_0000000140914DC0_Object;
struct UNIT
{
    char _unk0x00[0x4];
    int nClass;                         // 0x04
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
    void* hMissileStatsIdx;             // 0x1138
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
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140BC7290
void* sub_0000000140BC7290(Object_140C9ED20* pArg1, sub_0000000140914D20_Object* pArg2, unsigned char* pArg3, unsigned char* pArg4)
{
    pArg3[0] = 0;
    pArg4[0] = 0;
    int nLocal1 = sub_0000000140914D20(pArg2);
    if (nLocal1 != -1)
    {
        bcStrCopy(pArg3, (void*)128, (void*)"skill");
        Object_140BC7290* pLocal2 = (Object_140BC7290*)sub_000000014038E6C0(pArg1->n106, nLocal1);
        bcStrCopy(pArg4, (void*)128, sub_0000000140F44550(pLocal2->an08[0]));
    }
    int nLocal3 = sub_0000000140914D70((sub_0000000140914D70_Object*)pArg2);
    if (nLocal3 != -1)
    {
        bcStrCopy(pArg3, (void*)128, (void*)"missile");
        bcStrCopy(pArg4, (void*)128, sub_00000001419D95A0(((D2DataTablesStrc*)DataTablesGetInstance(pArg1->n106))->hMissileStatsIdx, nLocal3, 0));
    }
    int nLocal4 = sub_0000000140914DC0((sub_0000000140914DC0_Object*)pArg2);
    if (nLocal4 != -1)
    {
        bcStrCopy(pArg3, (void*)128, (void*)"item");
        UNIT* pLocal5 = (UNIT*)SUNIT_GetServerUnit(pArg1, 4, nLocal4);
        D2ItemsTxt* pLocal6 = DataTables_GetItemsTxt(pArg1->n106, pLocal5->nClass);
        return bcStrCopy(pArg4, (void*)128, sub_0000000140F44550(pLocal6->wNameStr));
    }
}
