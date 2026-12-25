// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BCF520;
struct Object_143BCF520
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void sub_0000000143BCF6E0(void*);   // 0x0000000143BCF6E0

// 0x0000000143BCF520
void sub_0000000143BCF520(Object_143BCF520* pArg1, void* pArg2)
{
    sub_0000000143BCF6E0(pArg1);
    pArg1->p20 = pArg2;
}
