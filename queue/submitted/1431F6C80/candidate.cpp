// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F6C80;
struct Object_1431F6C80
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_00000001431EFC90(void*, void*);   // 0x00000001431EFC90

// 0x00000001431F6C80
void sub_00000001431F6C80(Object_1431F6C80* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_00000001431EFC90(pArg2, &pArg1->n08);
}
