// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B3F7A0;
struct Object_140B3F7A0
{
    char _unk0x00[0x1A70];
    unsigned char n1A70;                // 0x1A70
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140B492A0(void*, void*);   // 0x0000000140B492A0
void* sub_0000000140B4DB90(void*);   // 0x0000000140B4DB90

// 0x0000000140B3F7A0
int sub_0000000140B3F7A0(unsigned char nArg1, int nArg2)
{
    Object_140B3F7A0* pLocal1 = (Object_140B3F7A0*)DataTablesGetInstance(nArg1);
    if (nArg2 < 0 || (void*)(long long)nArg2 >= sub_0000000140B4DB90(&pLocal1->n1A70))
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->n1A70;
    return (int)(long long)sub_0000000140B492A0(pLocal2, (void*)(long long)nArg2);
}
