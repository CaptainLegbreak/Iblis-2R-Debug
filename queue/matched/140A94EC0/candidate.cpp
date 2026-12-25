// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A94EC0;
struct Object_140A94EC0
{
    char _unk0x00[0xD70];
    void* pD70;                             // 0xD70
    unsigned char nD78;                     // 0xD78
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140AB5270(void*);   // 0x0000000140AB5270
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001419D9570(void*, void*);   // 0x00000001419D9570

// 0x0000000140A94EC0
void* sub_0000000140A94EC0(unsigned char nArg1, void* pArg2)
{
    Object_140A94EC0* pLocal1 = (Object_140A94EC0*)DataTablesGetInstance(nArg1);
    sub_00000001419D9570(pLocal1->pD70, pArg2);
    return sub_0000000140AB5270(&pLocal1->nD78);
}
