// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2DataTablesStrc;
struct D2StatListStrc;
struct Object_1409D5AE0;
struct Object_140C9ED20;
struct UNIT;
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2DataTablesStrc
{
    char _unk0x00[0x14D0];
    int n14D0;                              // 0x14D0
    int n14D4;                              // 0x14D4
};

void sub_0000000140914FB0(unsigned char, void*, int, int, unsigned short, void*);   // 0x0000000140914FB0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int sub_0000000140B1A600(void*, int, int, void*, void*);   // 0x0000000140B1A600
void sub_0000000140C7CFC0(void*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C7CFC0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140BFA080
int sub_0000000140BFA080(Object_140C9ED20* pArg1, UNIT* pArg2, Object_1409D5AE0* pArg3, int nArg4)
{
    void* pLocal1 = SUNIT_GetServerUnit(pArg1, 4, nArg4);
    if (!pLocal1)
        return 0;
    int nLocal2 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x461);
    int nLocal3 = SkillsGetLevel(pArg2, pArg3, 0, 0);
    int nLocal4 = 0;
    D2StatListStrc* pLocal5 = nullptr;
    if (!sub_0000000140B1A600(pLocal1, nLocal2, nLocal3, &nLocal4, &pLocal5))
        return 0;
    if (nLocal4 <= 0)
        return 0;
    D2DataTablesStrc* pLocal6 = (D2DataTablesStrc*)DATATBLS_GetDataTables(pArg1->n106);
    int nLocal7 = (nLocal2 << pLocal6->n14D0) + (nLocal3 & pLocal6->n14D4);
    int nLocal8 = STATLIST_GetStatValue(pArg1->n106, pLocal5, 204, (unsigned short)nLocal7);
    if (nLocal8 == 0)
        return 0;
    --nLocal4;
    int nLocal9 = nLocal8 >> 8;
    if (nLocal9 <= 0 || nLocal9 > 255)
        return 0;
    nLocal4 = (nLocal4 > 0 ? nLocal4 : 0) < nLocal9 ? nLocal4 > 0 ? nLocal4 : 0 : nLocal9;
    int nLocal10 = (nLocal9 << 8) + (nLocal4 & 0xFF);
    sub_0000000140914FB0(pArg1->n106, pLocal5, 204, nLocal10, (unsigned short)nLocal7, pLocal1);
    sub_0000000140C7CFC0(UnitGetClient(pArg2), pLocal1, 1, 204, nLocal10, (unsigned short)nLocal7);
    return 1;
}
