// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E72280;
struct Object_143E72280_1;
struct sub_000000014033A950_Object;
struct Object_143E72280_1
{
    char _unk0x00[0x38];
};
struct Object_143E72280
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF7];
    void* p100;                             // 0x100
    void* p108;                             // 0x108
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
void sub_0000000143E73CB0(void*);   // 0x0000000143E73CB0
void* sub_0000000143E7C440(void*);   // 0x0000000143E7C440
void* sub_0000000143E7D350(void*);   // 0x0000000143E7D350

// 0x0000000143E72280
void sub_0000000143E72280(Object_143E72280* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n110);
    pArg1->p100 = nullptr;
    pArg1->p108 = nullptr;
    pArg1->n118 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E72280_1* pLocal3 = (Object_143E72280_1*)sub_0000000143E7C440(pLocal2);
    for (Object_143E72280_1* pLocal4 = (Object_143E72280_1*)sub_0000000143E7D350(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E72280_1* pLocal5 = pLocal3;
        sub_0000000143E73CB0(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
