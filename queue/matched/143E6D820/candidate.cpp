// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E6D820;
struct Object_143E6D820
{
    char _unk0x00[0x300];
    unsigned char n300;                     // 0x300
    char _unk0x301[0x7];
    unsigned char n308;                     // 0x308
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014035D560(void*);   // 0x000000014035D560
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E37780(void*);   // 0x0000000143E37780
void sub_0000000143E54F60(void*);   // 0x0000000143E54F60
void* sub_0000000143E6EC40(void*);   // 0x0000000143E6EC40

// 0x0000000143E6D820
void sub_0000000143E6D820(Object_143E6D820* pArg1)
{
    sub_0000000143E37780(sub_0000000143E6EC40(sub_000000014035D560(pArg1)));
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n300);
    sub_0000000143E54F60(pArg1);
    pArg1->n308 = 0;
    sub_000000014033A950(&tLocal1);
}
