// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E72BB0;
struct Object_143E73E90;
struct sub_000000014033A950_Object;
struct Object_143E72BB0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};
struct Object_143E73E90
{
    char _unk0x00[0x30];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E73E90(Object_143E73E90*);   // 0x0000000143E73E90
void* sub_0000000143E7C580(void*);   // 0x0000000143E7C580
void* sub_0000000143E7D490(void*);   // 0x0000000143E7D490

// 0x0000000143E72BB0
void sub_0000000143E72BB0(Object_143E72BB0* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n60);
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    pArg1->n68 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E73E90* pLocal3 = (Object_143E73E90*)sub_0000000143E7C580(pLocal2);
    for (Object_143E73E90* pLocal4 = (Object_143E73E90*)sub_0000000143E7D490(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E73E90* pLocal5 = pLocal3;
        sub_0000000143E73E90(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
