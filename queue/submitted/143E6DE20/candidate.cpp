// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E6DE20;
struct Object_143E6DE20
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014038F670(void*);   // 0x000000014038F670
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E37E80(void*);   // 0x0000000143E37E80
void sub_0000000143E57340(void*);   // 0x0000000143E57340
void* sub_0000000143E6ECD0(void*);   // 0x0000000143E6ECD0

// 0x0000000143E6DE20
void sub_0000000143E6DE20(Object_143E6DE20* pArg1)
{
    sub_0000000143E37E80(sub_0000000143E6ECD0(sub_000000014038F670(pArg1)));
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n90);
    sub_0000000143E57340(pArg1);
    pArg1->n98 = 0;
    sub_000000014033A950(&tLocal1);
}
