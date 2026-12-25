// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E71CE0;
struct Object_143E73B70;
struct sub_000000014033A950_Object;
struct Object_143E71CE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x77];
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};
struct Object_143E73B70
{
    char _unk0x00[0x60];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E73B70(Object_143E73B70*);   // 0x0000000143E73B70
void* sub_0000000143E7C380(void*);   // 0x0000000143E7C380
void* sub_0000000143E7D290(void*);   // 0x0000000143E7D290

// 0x0000000143E71CE0
void sub_0000000143E71CE0(Object_143E71CE0* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n90);
    pArg1->p80 = nullptr;
    pArg1->p88 = nullptr;
    pArg1->n98 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E73B70* pLocal3 = (Object_143E73B70*)sub_0000000143E7C380(pLocal2);
    for (Object_143E73B70* pLocal4 = (Object_143E73B70*)sub_0000000143E7D290(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E73B70* pLocal5 = pLocal3;
        sub_0000000143E73B70(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
