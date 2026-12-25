// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F9E950;
struct Object_143F9E950
{
    char _unk0x00[0x20];
    short n20;                              // 0x20
};

void* sub_00000001406ADEC0(void*);   // 0x00000001406ADEC0

// 0x0000000143F9E950
void* sub_0000000143F9E950(Object_143F9E950* pArg1, void* pArg2)
{
    pArg1->n20 = *(short*)sub_00000001406ADEC0(pArg2);
    return pArg1;
}
