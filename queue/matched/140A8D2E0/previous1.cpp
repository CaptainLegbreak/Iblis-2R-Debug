// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Element_1403A7050;
struct Object_140A8D2E0;
struct Object_140A8D2E0
{
    char _unk0x00[0xF58];
    unsigned char nF58;                 // 0xF58
};

struct Vector_1403A7050
{
    Element_1403A7050& operator[](unsigned long long);   // 0x00000001403A7050
    void* _unk0x00[1];
};
void* sub_00000001403A9670(void*);   // 0x00000001403A9670
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x0000000140A8D2E0
int sub_0000000140A8D2E0(unsigned char nArg1, int nArg2)
{
    Object_140A8D2E0* pLocal1 = (Object_140A8D2E0*)DataTablesGetInstance(nArg1);
    if (nArg2 < 0 || (void*)(long long)nArg2 >= sub_00000001403A9670(&pLocal1->nF58))
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->nF58;
    return (int)(long long)&((Vector_1403A7050*)pLocal2)->operator[]((long long)nArg2);
}
