// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14364E350;
struct Object_14364E350_1;
struct Object_14364E350_1
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x10];
    unsigned char n91;                      // 0x91
};
struct Object_14364E350
{
    void* _unk0x00[2];
};

void* sub_000000014364DAC0(void*, void*);   // 0x000000014364DAC0
void sub_000000014364DC50(void*);   // 0x000000014364DC50

// 0x000000014364E350
void sub_000000014364E350(Object_14364E350_1** pArg1)
{
    Object_14364E350 tLocal1;
    sub_000000014364DAC0(&tLocal1, &(*pArg1)->n80);
    (*pArg1)->n91 = 0;
    sub_000000014364DC50(&tLocal1);
}
