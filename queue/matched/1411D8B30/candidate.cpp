// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D8B30
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001413B62B0(void*);   // 0x00000001413B62B0
void sub_00000001413C39B0(void*, void*);   // 0x00000001413C39B0

// 0x00000001411D8B30
void sub_00000001411D8B30(Object_1411D8B30* pArg1, void* pArg2)
{
    sub_00000001413C39B0(sub_00000001413B62B0(pArg2), &pArg1->n00);
}
