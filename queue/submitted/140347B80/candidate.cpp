// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140347B80;
struct Object_140347B80
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_0000000140343370(void*);   // 0x0000000140343370
void* sub_0000000140346270(void*, int);   // 0x0000000140346270

// 0x0000000140347B80
void sub_0000000140347B80(Object_140347B80* pArg1)
{
    void* pLocal1 = &pArg1->n10;
    sub_0000000140346270(pLocal1, 0);
    if (0)
        sub_0000000140343370(&pLocal1);
}
