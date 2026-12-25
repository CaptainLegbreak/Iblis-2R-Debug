// The code of 0x0000000140BA2CC0 with other addresses and constants; the names are placeholders.
struct Object_1409C2300;
struct Object_1409C2300_1;
struct Object_1409C2300
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    void* pB8;                              // 0xB8
};
struct Object_1409C2300_1
{
    char _unk0x00[0xB8];
    void* pB8;                              // 0xB8
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0

// 0x00000001409C2300
void* sub_00000001409C2300(Object_1409C2300_1* pArg1, Object_1409C2300* pArg2)
{
    void* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    pArg1->pB8 = pArg2->pB8;
    return pArg1;
}
