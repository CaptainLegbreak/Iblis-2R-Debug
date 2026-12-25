// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E6DAA0;
struct Object_143E6DAA0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                      // 0xB8
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140FA06A0(void*);   // 0x0000000140FA06A0
void* sub_0000000140FA0B20(void*);   // 0x0000000140FA0B20
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E379A0(void*);   // 0x0000000143E379A0
void sub_0000000143E55E40(void*);   // 0x0000000143E55E40

// 0x0000000143E6DAA0
void sub_0000000143E6DAA0(Object_143E6DAA0* pArg1)
{
    sub_0000000143E379A0(sub_0000000140FA06A0(sub_0000000140FA0B20(pArg1)));
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->nB0);
    sub_0000000143E55E40(pArg1);
    pArg1->nB8 = 0;
    sub_000000014033A950(&tLocal1);
}
