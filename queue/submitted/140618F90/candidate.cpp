// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140618F90;
struct Object_140618F90
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
};

float sub_0000000143E32E70(void*);   // 0x0000000143E32E70

// 0x0000000140618F90
float sub_0000000140618F90(Object_140618F90* pArg1)
{
    pArg1->n60 = 2;
    return sub_0000000143E32E70((void*)12);
}
