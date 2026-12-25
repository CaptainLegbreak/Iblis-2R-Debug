// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD5BE0;
struct Object_143CD5BE0_1;
struct Object_143CD6020;
struct Object_143CD6020_1;
struct Object_143CD6210;
struct Object_143CD6210_1;
struct Object_143CD6020_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x6F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x67];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    int nE0;                                // 0xE0
};
struct Object_143CD6020
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x67];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    int nE0;                                // 0xE0
};

void* sub_0000000143CD56C0(void*, void*);   // 0x0000000143CD56C0
void* sub_0000000143CD5BE0(Object_143CD5BE0*, Object_143CD5BE0_1*);   // 0x0000000143CD5BE0
void* sub_0000000143CD6210(Object_143CD6210*, Object_143CD6210_1*);   // 0x0000000143CD6210

// 0x0000000143CD6020
void* sub_0000000143CD6020(Object_143CD6020* pArg1, Object_143CD6020_1* pArg2)
{
    Object_143CD6020* pLocal1 = pArg1;
    sub_0000000143CD6210((Object_143CD6210*)pLocal1, (Object_143CD6210_1*)(&pArg2->n00));
    void* pLocal2 = &pArg1->n70;
    sub_0000000143CD5BE0((Object_143CD5BE0*)pLocal2, (Object_143CD5BE0_1*)(&pArg2->n70));
    void* pLocal3 = &pArg1->nD8;
    sub_0000000143CD56C0(pLocal3, &pArg2->nD8);
    pArg1->nE0 = pArg2->nE0;
    return pArg1;
}
