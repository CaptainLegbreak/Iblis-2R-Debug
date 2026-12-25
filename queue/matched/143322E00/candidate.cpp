// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143322E00;
struct Object_143322E00
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};

void sub_00000001432E7F60(void*);   // 0x00000001432E7F60
float sub_0000000143323190(void*);   // 0x0000000143323190

// 0x0000000143322E00
void sub_0000000143322E00(Object_143322E00* pArg1)
{
    sub_0000000143323190(&pArg1->nC0);
    sub_00000001432E7F60(pArg1);
}
