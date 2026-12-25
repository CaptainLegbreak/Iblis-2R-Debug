// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F66990;
struct Object_140F66990
{
    char _unk0x00[0xE];
    short n0E;                              // 0x0E
};

void sub_0000000140444B00(void*);   // 0x0000000140444B00

// 0x0000000140F66990
void* sub_0000000140F66990(Object_140F66990* pArg1, Object_140F66990** pArg2)
{
    *pArg1 = **pArg2;
    Object_140F66990 tLocal1 = {};
    **pArg2 = tLocal1;
    (*pArg2)->n0E = 4;
    sub_0000000140444B00(pArg2);
    return pArg1;
}
