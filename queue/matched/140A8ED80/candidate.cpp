// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x12C0];
    unsigned char n12C0;                    // 0x12C0
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000140924FF0(unsigned char, void*, void*);   // 0x0000000140924FF0
void sub_0000000140A8F440(unsigned char);   // 0x0000000140A8F440
void sub_0000000140A90740(unsigned char);   // 0x0000000140A90740
void sub_0000000140A94C50(unsigned char, void*, int);   // 0x0000000140A94C50
void sub_0000000140A972F0(unsigned char);   // 0x0000000140A972F0
void DATATBLS_LoadMonUModTxt(unsigned char);   // 0x0000000140A97370
void DATATBLS_LoadSuperUniquesTxt(unsigned char);   // 0x0000000140A978B0
void DATATBLS_LoadHirelingTxt(unsigned char);   // 0x0000000140A98180
void DATATBLS_LoadNpcTxt(unsigned char);   // 0x0000000140A99920
void DATATBLS_LoadMonSoundsTxt(unsigned char);   // 0x0000000140A99ED0
void DATATBLS_LoadMonStats2Txt(unsigned char);   // 0x0000000140A9AC90
void DATATBLS_LoadMonPropTxt(unsigned char);   // 0x0000000140A9CEE0
void DATATBLS_LoadMonLvlTxt(unsigned char);   // 0x0000000140A9E600
void sub_0000000140A9EF80(unsigned char);   // 0x0000000140A9EF80
void DATATBLS_LoadMonSeqTxt(unsigned char);   // 0x0000000140A9F3A0
void DATATBLS_LoadMonEquipTxt(unsigned char);   // 0x0000000140A9F810
void sub_0000000140A9FEB0(unsigned char);   // 0x0000000140A9FEB0
void sub_0000000140AA0660(unsigned char);   // 0x0000000140AA0660

// 0x0000000140A8ED80
void sub_0000000140A8ED80(unsigned char nArg1)
{
    sub_0000000140A94C50(nArg1, (void*)"UniquePrefix", 0);
    sub_0000000140A94C50(nArg1, (void*)"UniqueSuffix", 1);
    sub_0000000140A94C50(nArg1, (void*)"UniqueAppellation", 2);
    DATATBLS_LoadMonLvlTxt(nArg1);
    sub_0000000140A972F0(nArg1);
    DATATBLS_LoadMonUModTxt(nArg1);
    DATATBLS_LoadMonStats2Txt(nArg1);
    DATATBLS_LoadMonPropTxt(nArg1);
    DATATBLS_LoadMonSoundsTxt(nArg1);
    DATATBLS_LoadMonSeqTxt(nArg1);
    sub_0000000140A90740(nArg1);
    DATATBLS_LoadSuperUniquesTxt(nArg1);
    sub_0000000140A9EF80(nArg1);
    DATATBLS_LoadHirelingTxt(nArg1);
    DATATBLS_LoadNpcTxt(nArg1);
    DATATBLS_LoadMonEquipTxt(nArg1);
    sub_0000000140A9FEB0(nArg1);
    sub_0000000140A8F440(nArg1);
    sub_0000000140AA0660(nArg1);
    sub_0000000140924FF0(nArg1, (void*)"moncode", &((D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1))->n12C0);
}
