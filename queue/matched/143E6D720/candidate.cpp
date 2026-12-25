// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E6D720;
struct Object_143E6D720
{
    char _unk0x00[0x260];
    unsigned char n260;                     // 0x260
    char _unk0x261[0x7];
    unsigned char n268;                     // 0x268
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014035D2E0(void*);   // 0x000000014035D2E0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E37700(void*);   // 0x0000000143E37700
void sub_0000000143E54960(void*);   // 0x0000000143E54960
void* sub_0000000143E6EC20(void*);   // 0x0000000143E6EC20

// 0x0000000143E6D720
void sub_0000000143E6D720(Object_143E6D720* pArg1)
{
    sub_0000000143E37700(sub_0000000143E6EC20(sub_000000014035D2E0(pArg1)));
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n260);
    sub_0000000143E54960(pArg1);
    pArg1->n268 = 0;
    sub_000000014033A950(&tLocal1);
}
