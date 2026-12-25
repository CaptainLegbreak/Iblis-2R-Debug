// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143858AA0;
struct Object_143858AA0
{
    char _unk0x00[0x8];
    double d08;                             // 0x08
    double d10;                             // 0x10
    double d18;                             // 0x18
};

void sub_0000000143847120(void*, double);   // 0x0000000143847120

// 0x0000000143858AA0
void sub_0000000143858AA0(Object_143858AA0* pArg1, void* pArg2, int nArg3)
{
    sub_0000000143847120(pArg2, pArg1->d08);
    sub_0000000143847120(pArg2, pArg1->d10);
    sub_0000000143847120(pArg2, pArg1->d18);
}
