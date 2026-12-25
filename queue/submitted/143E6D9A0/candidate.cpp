// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E6D9A0;
struct Object_143E6D9A0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                      // 0xA8
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140FA0690(void*);   // 0x0000000140FA0690
void* sub_0000000140FA09E0(void*);   // 0x0000000140FA09E0
void sub_0000000143E37920(void*);   // 0x0000000143E37920
void sub_0000000143E55860(void*);   // 0x0000000143E55860

// 0x0000000143E6D9A0
void sub_0000000143E6D9A0(Object_143E6D9A0* pArg1)
{
    sub_0000000143E37920(sub_0000000140FA0690(sub_0000000140FA09E0(pArg1)));
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->nA0);
    sub_0000000143E55860(pArg1);
    pArg1->nA8 = 0;
    sub_000000014033A950(&tLocal1);
}
