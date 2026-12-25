// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D512C0;
struct Object_143D512C0_1;
struct Object_143D512C0_2;
struct Object_143D512C0_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143D512C0_1
{
    void* _unk0x00[2];
};
struct Object_143D512C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000143D6C940(void*, void*);   // 0x0000000143D6C940
bool sub_0000000143D6CC60(void*, void*);   // 0x0000000143D6CC60
void* sub_0000000143D6D170(void*);   // 0x0000000143D6D170
void* sub_0000000143D79380(void*, void*);   // 0x0000000143D79380
void* sub_0000000143D7A7D0(void*, void*, void*);   // 0x0000000143D7A7D0

// 0x0000000143D512C0
bool sub_0000000143D512C0(Object_143D512C0* pArg1, void* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    void* pLocal2 = &pArg1->n08;
    void* pLocal3;
    sub_0000000143D7A7D0(pLocal2, &pLocal3, pArg2);
    void* pLocal4 = &pArg1->n08;
    Object_143D512C0_1 tLocal5;
    if (sub_0000000143D6CC60(&pLocal3, sub_0000000143D79380(pLocal4, &tLocal5)))
    {
        bLocal1 = true;
        sub_0000000143D6C940(pArg3, &((Object_143D512C0_2*)sub_0000000143D6D170(&pLocal3))->n30);
    }
    return bLocal1;
}
