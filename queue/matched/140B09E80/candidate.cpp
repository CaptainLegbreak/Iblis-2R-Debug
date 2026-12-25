// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B09E80;
struct Object_140B09E80
{
    char _unk0x00[0x1A40];
    unsigned char n1A40;                // 0x1A40
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140B0BE20(void*, void*);   // 0x0000000140B0BE20

// 0x0000000140B09E80
void* sub_0000000140B09E80(unsigned char nArg1, unsigned char nArg2)
{
    Object_140B09E80* pLocal1 = (Object_140B09E80*)DataTablesGetInstance(nArg1);
    void* pLocal2 = &pLocal1->n1A40;
    return sub_0000000140B0BE20(pLocal2, (void*)(unsigned long long)(unsigned int)nArg2);
}
