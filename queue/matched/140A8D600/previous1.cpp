// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Element_1403A7050;
struct Element_140ABC840;
struct Object_140A8D600;
struct Object_140A8D600_1;
struct Object_140A8D600
{
    char _unk0x00[0xF58];
    unsigned char nF58;                 // 0xF58
    char _unk0xF59[0x1F];
    unsigned char nF78;                 // 0xF78
};
struct Object_140A8D600_1
{
    char _unk0x00[0x48];
    short n48;                          // 0x48
};

struct Vector_1403A7050
{
    Element_1403A7050& operator[](unsigned long long);   // 0x00000001403A7050
    void* _unk0x00[1];
};
struct Vector_140ABC840
{
    Element_140ABC840& operator[](unsigned long long);   // 0x0000000140ABC840
    void* _unk0x00[1];
};
void* sub_00000001403A9670(void*);   // 0x00000001403A9670
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140AD1EB0(void*);   // 0x0000000140AD1EB0

// 0x0000000140A8D600
void* DATATBLS_GetMonSoundsTxtRecordFromMonsterId(unsigned char nArg1, int nArg2)
{
    Object_140A8D600* pLocal1 = (Object_140A8D600*)DataTablesGetInstance(nArg1);
    if ((void*)(long long)nArg2 >= sub_00000001403A9670(&pLocal1->nF58))
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->nF58;
    int nLocal3 = ((Object_140A8D600_1*)&((Vector_1403A7050*)pLocal2)->operator[]((long long)nArg2))->n48;
    if (nLocal3 < 0 || (void*)(long long)nLocal3 >= sub_0000000140AD1EB0(&pLocal1->nF78))
    {
        return 0;
    }
    void* pLocal4 = &pLocal1->nF78;
    return &((Vector_140ABC840*)pLocal4)->operator[]((long long)nLocal3);
}
