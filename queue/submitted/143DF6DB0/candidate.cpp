// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DF6DB0;
struct Object_143DF6DB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
};

void* String_140488540(void*);   // 0x0000000140F7FF10
void* sub_0000000140F7FF90(void*);   // 0x0000000140F7FF90

// 0x0000000143DF6DB0
void* sub_0000000143DF6DB0(Object_143DF6DB0* pArg1)
{
    String_140488540(&pArg1->n00);
    sub_0000000140F7FF90(&pArg1->n58);
    return pArg1;
}
