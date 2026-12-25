// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412BEC50;
struct Object_1412BEC50_1;
struct Object_1412BEC50_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x47];
    unsigned char n118;                     // 0x118
};
struct Object_1412BEC50
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x47];
    unsigned char n118;                     // 0x118
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_00000001406E2A10(void*, void*);   // 0x00000001406E2A10
void* sub_00000001412AEC60(void*, void*);   // 0x00000001412AEC60
void* sub_00000001412BC050(void*, void*);   // 0x00000001412BC050

// 0x00000001412BEC50
void* sub_00000001412BEC50(Object_1412BEC50* pArg1, Object_1412BEC50_1* pArg2)
{
    Object_1412BEC50* pLocal1 = pArg1;
    sub_00000001412BC050(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n18;
    sub_000000014052EDD0(pLocal2, &pArg2->n18);
    void* pLocal3 = &pArg1->nD0;
    sub_00000001406E2A10(pLocal3, &pArg2->nD0);
    void* pLocal4 = &pArg1->n118;
    sub_00000001412AEC60(pLocal4, &pArg2->n118);
    return pArg1;
}
