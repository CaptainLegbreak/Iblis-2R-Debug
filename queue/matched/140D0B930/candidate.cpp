// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D0B930;
struct Object_140D0B930
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

int sub_0000000140D30E00(void*);   // 0x0000000140D30E00

// 0x0000000140D0B930
int sub_0000000140D0B930(Object_140D0B930* pArg1)
{
    if (pArg1->n28 != 0)
        return sub_0000000140D30E00(&pArg1->n00);
}
