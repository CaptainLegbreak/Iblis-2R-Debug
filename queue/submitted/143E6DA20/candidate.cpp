// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E6DA20;
struct Object_143E6DA20
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E37960(void*);   // 0x0000000143E37960
void sub_0000000143E55B60(void*);   // 0x0000000143E55B60
void* sub_0000000143E6EC60(void*);   // 0x0000000143E6EC60
void* sub_0000000143E6F420(void*);   // 0x0000000143E6F420

// 0x0000000143E6DA20
void sub_0000000143E6DA20(Object_143E6DA20* pArg1)
{
    sub_0000000143E37960(sub_0000000143E6EC60(sub_0000000143E6F420(pArg1)));
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n70);
    sub_0000000143E55B60(pArg1);
    pArg1->n78 = 0;
    sub_000000014033A950(&tLocal1);
}
