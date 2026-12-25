// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x1F];
    char ac20[1];                           // 0x20
    char _unk0x21[0x1F];
    char ac40[1];                           // 0x40
    char _unk0x41[0x1F];
    char ac60[1];                           // 0x60
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
bool sub_0000000140BB9F90(void*, void*);   // 0x0000000140BB9F90
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x0000000140BBA010
void sub_0000000140BBA010(UNIT* pArg1)
{
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x671);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    D2ItemsTxt* pLocal3 = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1);
    if (pLocal3->ac00[0] && !sub_0000000140BB9F90(pLocal3->ac00, (void*)".dc6"))
        sub_0000000141969E50((void*)"Couldn't find file %s!\n", pLocal3->ac00);
    if (pLocal3->ac20[0] && !sub_0000000140BB9F90(pLocal3->ac20, (void*)".dc6"))
        sub_0000000141969E50((void*)"Couldn't find file %s!\n", pLocal3->ac20);
    if (pLocal3->ac60[0] && !sub_0000000140BB9F90(pLocal3->ac60, (void*)".dc6"))
        sub_0000000141969E50((void*)"Couldn't find file %s!\n", pLocal3->ac60);
    if (pLocal3->ac40[0] && !sub_0000000140BB9F90(pLocal3->ac40, (void*)".dc6"))
        sub_0000000141969E50((void*)"Couldn't find file %s!\n", pLocal3->ac40);
}
