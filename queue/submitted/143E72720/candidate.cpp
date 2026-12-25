// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E72720;
struct Object_143E72720_1;
struct sub_000000014033A950_Object;
struct Object_143E72720_1
{
    char _unk0x00[0x40];
};
struct Object_143E72720
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x117];
    void* p120;                             // 0x120
    void* p128;                             // 0x128
    unsigned char n130;                     // 0x130
    char _unk0x131[0x7];
    unsigned char n138;                     // 0x138
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001404CA770(void*);   // 0x00000001404CA770
void* sub_0000000143E7C4E0(void*);   // 0x0000000143E7C4E0
void* sub_0000000143E7D3F0(void*);   // 0x0000000143E7D3F0

// 0x0000000143E72720
void sub_0000000143E72720(Object_143E72720* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n130);
    pArg1->p120 = nullptr;
    pArg1->p128 = nullptr;
    pArg1->n138 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E72720_1* pLocal3 = (Object_143E72720_1*)sub_0000000143E7C4E0(pLocal2);
    for (Object_143E72720_1* pLocal4 = (Object_143E72720_1*)sub_0000000143E7D3F0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E72720_1* pLocal5 = pLocal3;
        sub_00000001404CA770(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
