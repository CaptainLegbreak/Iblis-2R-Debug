// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A8D580;
struct Object_140A8D580
{
    char _unk0x00[0xF78];
    unsigned char nF78;                 // 0xF78
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140ABC840(void*, void*);   // 0x0000000140ABC840
void* sub_0000000140AD1EB0(void*);   // 0x0000000140AD1EB0

// 0x0000000140A8D580
void* DATATBLS_GetMonSoundsTxtRecordFromSoundId(unsigned char nArg1, int nArg2)
{
    Object_140A8D580* pLocal1 = (Object_140A8D580*)DataTablesGetInstance(nArg1);
    if (nArg2 < 0 || (void*)(long long)nArg2 >= sub_0000000140AD1EB0(&pLocal1->nF78))
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->nF78;
    return sub_0000000140ABC840(pLocal2, (void*)(long long)nArg2);
}
