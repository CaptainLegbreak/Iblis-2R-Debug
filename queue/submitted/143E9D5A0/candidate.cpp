// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E9D5A0;
struct Object_143E9D5A0_1;
struct Object_143E9D5A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
};
struct Object_143E9D5A0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_0000000143E9EA70(void*, void*);   // 0x0000000143E9EA70

// 0x0000000143E9D5A0
void* sub_0000000143E9D5A0(Object_143E9D5A0* pArg1, Object_143E9D5A0_1* pArg2)
{
    Object_143E9D5A0* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->nB8;
    sub_0000000143E9EA70(pLocal2, &pArg2->nB8);
    pArg1->nC8 = pArg2->nC8;
    return pArg1;
}
