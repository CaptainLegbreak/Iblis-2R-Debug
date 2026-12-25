// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436205E0;
struct Object_1436205E0
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

void sub_0000000143639590(void*);   // 0x0000000143639590

// 0x00000001436205E0
void sub_00000001436205E0(Object_1436205E0** pArg1)
{
    sub_0000000143639590(&(*pArg1)->n60);
}
