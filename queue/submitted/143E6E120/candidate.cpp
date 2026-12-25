// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E6E120;
struct Object_143E6E120
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E38120(void*);   // 0x0000000143E38120
void sub_0000000143E58540(void*);   // 0x0000000143E58540
void* sub_0000000143E6ED10(void*);   // 0x0000000143E6ED10
void* sub_0000000143E6FA50(void*);   // 0x0000000143E6FA50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143E6E120
void sub_0000000143E6E120(Object_143E6E120* pArg1)
{
    sub_0000000143E38120(sub_0000000143E6ED10(sub_0000000143E6FA50(pArg1)));
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n110);
    sub_0000000143E58540(pArg1);
    pArg1->n118 = 0;
    sub_000000014033A950(&tLocal1);
}
