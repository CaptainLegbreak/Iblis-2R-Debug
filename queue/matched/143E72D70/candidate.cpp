// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E72D70;
struct Object_143E72D70_1;
struct sub_000000014033A950_Object;
struct Object_143E72D70_1
{
    char _unk0x00[0xB0];
};
struct Object_143E72D70
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x6F7];
    void* p700;                             // 0x700
    void* p708;                             // 0x708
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
void sub_0000000143E73EE0(void*);   // 0x0000000143E73EE0
void* sub_0000000143E7C5C0(void*);   // 0x0000000143E7C5C0
void* sub_0000000143E7D4D0(void*);   // 0x0000000143E7D4D0

// 0x0000000143E72D70
void sub_0000000143E72D70(Object_143E72D70* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n710);
    pArg1->p700 = nullptr;
    pArg1->p708 = nullptr;
    pArg1->n718 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E72D70_1* pLocal3 = (Object_143E72D70_1*)sub_0000000143E7C5C0(pLocal2);
    for (Object_143E72D70_1* pLocal4 = (Object_143E72D70_1*)sub_0000000143E7D4D0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E72D70_1* pLocal5 = pLocal3;
        sub_0000000143E73EE0(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
