// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B09ED0;
struct Object_140B09ED0
{
    char _unk0x00[0x1A58];
    unsigned char n1A58;                    // 0x1A58
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140B0BE20(void*, void*);   // 0x0000000140B0BE20

// 0x0000000140B09ED0
void* sub_0000000140B09ED0(unsigned char nArg1, int nArg2)
{
    Object_140B09ED0* pLocal1 = (Object_140B09ED0*)DataTablesGetInstance(nArg1);
    void* pLocal2 = &pLocal1->n1A58;
    return sub_0000000140B0BE20(pLocal2, (void*)(unsigned long long)(unsigned int)nArg2);
}
