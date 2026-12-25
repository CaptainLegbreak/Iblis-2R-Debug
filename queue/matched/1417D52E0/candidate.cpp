// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417D52E0;
struct Object_1417D52E0_1;
struct Object_1417D52E0_1
{
    char _unk0x00[0x138];
    Object_1417D52E0* p138;                 // 0x138
};
struct Object_1417D52E0
{
    char _unk0x00[0x40];
};

// 0x00000001417D52E0
void* sub_00000001417D52E0(Object_1417D52E0_1* pArg1, int nArg2)
{
    return &pArg1->p138[nArg2];
}
