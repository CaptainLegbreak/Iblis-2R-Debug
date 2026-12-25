// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14074C0D0;
struct Object_143E72810;
struct sub_000000014033A950_Object;
struct Object_143E72810
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x157];
    void* p160;                             // 0x160
    void* p168;                             // 0x168
    unsigned char n170;                     // 0x170
    char _unk0x171[0x7];
    unsigned char n178;                     // 0x178
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};
struct Object_14074C0D0
{
    char _unk0x00[0x50];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014074C0D0(Object_14074C0D0*);   // 0x000000014074C0D0
void* sub_0000000143E7C500(void*);   // 0x0000000143E7C500
void* sub_0000000143E7D410(void*);   // 0x0000000143E7D410

// 0x0000000143E72810
void sub_0000000143E72810(Object_143E72810* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n170);
    pArg1->p160 = nullptr;
    pArg1->p168 = nullptr;
    pArg1->n178 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_14074C0D0* pLocal3 = (Object_14074C0D0*)sub_0000000143E7C500(pLocal2);
    for (Object_14074C0D0* pLocal4 = (Object_14074C0D0*)sub_0000000143E7D410(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14074C0D0* pLocal5 = pLocal3;
        sub_000000014074C0D0(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
