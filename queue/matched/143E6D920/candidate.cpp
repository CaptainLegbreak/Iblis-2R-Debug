// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E6D920;
struct Object_143E6D920
{
    char _unk0x00[0x1F0];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x7];
    unsigned char n1F8;                     // 0x1F8
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014162D720(void*);   // 0x000000014162D720
void* sub_000000014162DCF0(void*);   // 0x000000014162DCF0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E378D0(void*);   // 0x0000000143E378D0
void sub_0000000143E55560(void*);   // 0x0000000143E55560

// 0x0000000143E6D920
void sub_0000000143E6D920(Object_143E6D920* pArg1)
{
    sub_0000000143E378D0(sub_000000014162D720(sub_000000014162DCF0(pArg1)));
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n1F0);
    sub_0000000143E55560(pArg1);
    pArg1->n1F8 = 0;
    sub_000000014033A950(&tLocal1);
}
