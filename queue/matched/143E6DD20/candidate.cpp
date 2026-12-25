// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E6DD20;
struct Object_143E6DD20
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x7];
    unsigned char nC8;                      // 0xC8
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014035DA60(void*);   // 0x000000014035DA60
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E37C70(void*);   // 0x0000000143E37C70
void sub_0000000143E56D40(void*);   // 0x0000000143E56D40
void* sub_0000000143E6ECB0(void*);   // 0x0000000143E6ECB0

// 0x0000000143E6DD20
void sub_0000000143E6DD20(Object_143E6DD20* pArg1)
{
    sub_0000000143E37C70(sub_0000000143E6ECB0(sub_000000014035DA60(pArg1)));
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->nC0);
    sub_0000000143E56D40(pArg1);
    pArg1->nC8 = 0;
    sub_000000014033A950(&tLocal1);
}
