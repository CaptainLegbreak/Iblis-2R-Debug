// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E72F50;
struct Object_143E73F80;
struct sub_000000014033A950_Object;
struct Object_143E72F50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x87];
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                      // 0xA8
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};
struct Object_143E73F80
{
    char _unk0x00[0x70];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E73F80(Object_143E73F80*);   // 0x0000000143E73F80
void* sub_0000000143E7C600(void*);   // 0x0000000143E7C600
void* sub_0000000143E7D520(void*);   // 0x0000000143E7D520

// 0x0000000143E72F50
void sub_0000000143E72F50(Object_143E72F50* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->nA0);
    pArg1->p90 = nullptr;
    pArg1->p98 = nullptr;
    pArg1->nA8 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E73F80* pLocal3 = (Object_143E73F80*)sub_0000000143E7C600(pLocal2);
    for (Object_143E73F80* pLocal4 = (Object_143E73F80*)sub_0000000143E7D520(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E73F80* pLocal5 = pLocal3;
        sub_0000000143E73F80(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
