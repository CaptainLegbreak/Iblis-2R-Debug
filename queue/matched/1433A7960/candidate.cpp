// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A7960;
struct Object_1433A7960
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
};

void sub_00000001433732A0(void*, unsigned int, unsigned int, int, int, void*);   // 0x00000001433732A0

// 0x00000001433A7960
void sub_00000001433A7960(Object_1433A7960* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    sub_00000001433732A0(&pArg1->n130, nArg2, nArg3, nArg4, nArg5, pArg6);
}
