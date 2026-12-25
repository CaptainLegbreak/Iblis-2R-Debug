// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403574F0;
struct Object_1403574F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352020(void*);   // 0x0000000140352020

// 0x00000001403574F0
void* sub_00000001403574F0(Object_1403574F0** pArg1)
{
    return sub_0000000140352020(&(*pArg1)->n08);
}
