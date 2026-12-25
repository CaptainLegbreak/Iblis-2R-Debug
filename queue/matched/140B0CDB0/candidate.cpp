// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B0CDB0;
struct Object_140B0CDB0
{
    char _unk0x00[0x10];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1588];
    unsigned char n1588;                    // 0x1588
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140B0F870(void*, void*);   // 0x0000000140B0F870

// 0x0000000140B0CDB0
void sub_0000000140B0CDB0(unsigned char nArg1, int nArg2, int nArg3, Object_140B0CDB0* pArg4)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    void* pLocal2 = &pLocal1->n1588;
    *pArg4 = *(Object_140B0CDB0*)sub_0000000140B0F870(pLocal2, (void*)(unsigned long long)(unsigned int)(nArg2 + nArg3 * 15));
}
