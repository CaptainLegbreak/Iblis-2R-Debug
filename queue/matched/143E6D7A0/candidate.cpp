// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E6D7A0;
struct Object_143E6D7A0
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x7];
    unsigned char n2B8;                     // 0x2B8
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014035D420(void*);   // 0x000000014035D420
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E37740(void*);   // 0x0000000143E37740
void sub_0000000143E54C60(void*);   // 0x0000000143E54C60
void* sub_0000000143E6EC30(void*);   // 0x0000000143E6EC30

// 0x0000000143E6D7A0
void sub_0000000143E6D7A0(Object_143E6D7A0* pArg1)
{
    sub_0000000143E37740(sub_0000000143E6EC30(sub_000000014035D420(pArg1)));
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n2B0);
    sub_0000000143E54C60(pArg1);
    pArg1->n2B8 = 0;
    sub_000000014033A950(&tLocal1);
}
