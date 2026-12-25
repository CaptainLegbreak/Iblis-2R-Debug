// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E6EBA0;
struct Object_143E6EBA0
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                      // 0xE8
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E38C80(void*);   // 0x0000000143E38C80
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E5C380(void*);   // 0x0000000143E5C380
void* sub_0000000143E6EDE0(void*);   // 0x0000000143E6EDE0
void* sub_0000000143E70800(void*);   // 0x0000000143E70800
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143E6EBA0
void sub_0000000143E6EBA0(Object_143E6EBA0* pArg1)
{
    sub_0000000143E38C80(sub_0000000143E6EDE0(sub_0000000143E70800(pArg1)));
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->nE0);
    sub_0000000143E5C380(pArg1);
    pArg1->nE8 = 0;
    sub_000000014033A950(&tLocal1);
}
