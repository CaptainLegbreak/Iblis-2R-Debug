// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E6E720;
struct Object_143E6E720
{
    char _unk0x00[0x710];
    unsigned char n710;                     // 0x710
    char _unk0x711[0x7];
    unsigned char n718;                     // 0x718
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E385A0(void*);   // 0x0000000143E385A0
void sub_0000000143E5A8A0(void*);   // 0x0000000143E5A8A0
void* sub_0000000143E6ED80(void*);   // 0x0000000143E6ED80
void* sub_0000000143E701C0(void*);   // 0x0000000143E701C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143E6E720
void sub_0000000143E6E720(Object_143E6E720* pArg1)
{
    sub_0000000143E385A0(sub_0000000143E6ED80(sub_0000000143E701C0(pArg1)));
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n710);
    sub_0000000143E5A8A0(pArg1);
    pArg1->n718 = 0;
    sub_000000014033A950(&tLocal1);
}
