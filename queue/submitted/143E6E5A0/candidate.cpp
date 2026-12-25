// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E6E5A0;
struct Object_143E6E5A0
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014040F240(void*);   // 0x000000014040F240
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E384A0(void*);   // 0x0000000143E384A0
void sub_0000000143E5A000(void*);   // 0x0000000143E5A000
void* sub_0000000143E6ED60(void*);   // 0x0000000143E6ED60

// 0x0000000143E6E5A0
void sub_0000000143E6E5A0(Object_143E6E5A0* pArg1)
{
    sub_0000000143E384A0(sub_0000000143E6ED60(sub_000000014040F240(pArg1)));
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n78);
    sub_0000000143E5A000(pArg1);
    pArg1->n80 = 0;
    sub_000000014033A950(&tLocal1);
}
