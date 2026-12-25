// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E71390;
struct Object_143E71390_1;
struct sub_000000014033A950_Object;
struct Object_143E71390_1
{
    char _unk0x00[0x38];
};
struct Object_143E71390
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1D7];
    void* p1E0;                             // 0x1E0
    void* p1E8;                             // 0x1E8
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x7];
    unsigned char n1F8;                     // 0x1F8
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E73850(void*);   // 0x0000000143E73850
void* sub_0000000143E7C240(void*);   // 0x0000000143E7C240
void* sub_0000000143E7D130(void*);   // 0x0000000143E7D130

// 0x0000000143E71390
void sub_0000000143E71390(Object_143E71390* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n1F0);
    pArg1->p1E0 = nullptr;
    pArg1->p1E8 = nullptr;
    pArg1->n1F8 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E71390_1* pLocal3 = (Object_143E71390_1*)sub_0000000143E7C240(pLocal2);
    for (Object_143E71390_1* pLocal4 = (Object_143E71390_1*)sub_0000000143E7D130(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E71390_1* pLocal5 = pLocal3;
        sub_0000000143E73850(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
