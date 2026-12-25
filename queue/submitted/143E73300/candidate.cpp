// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E73300;
struct Object_143E73300_1;
struct sub_000000014033A950_Object;
struct Object_143E73300_1
{
    char _unk0x00[0x30];
};
struct Object_143E73300
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x197];
    void* p1A0;                             // 0x1A0
    void* p1A8;                             // 0x1A8
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x7];
    unsigned char n1B8;                     // 0x1B8
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E740C0(void*);   // 0x0000000143E740C0
void* sub_0000000143E7C680(void*);   // 0x0000000143E7C680
void* sub_0000000143E7D5A0(void*);   // 0x0000000143E7D5A0

// 0x0000000143E73300
void sub_0000000143E73300(Object_143E73300* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n1B0);
    pArg1->p1A0 = nullptr;
    pArg1->p1A8 = nullptr;
    pArg1->n1B8 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E73300_1* pLocal3 = (Object_143E73300_1*)sub_0000000143E7C680(pLocal2);
    for (Object_143E73300_1* pLocal4 = (Object_143E73300_1*)sub_0000000143E7D5A0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E73300_1* pLocal5 = pLocal3;
        sub_0000000143E740C0(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
