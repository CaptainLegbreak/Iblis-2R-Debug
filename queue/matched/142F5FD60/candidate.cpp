// The code of 0x0000000143C5F800 with other addresses and constants; the names are placeholders.
struct Object_142F5FD60;
struct Object_142F5FD60_1;
struct Object_142F5FD60
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    int nB8;                            // 0xB8
};
struct Object_142F5FD60_1
{
    char _unk0x00[0xB8];
    int nB8;                            // 0xB8
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0

// 0x0000000142F5FD60
void* sub_0000000142F5FD60(Object_142F5FD60_1* pArg1, Object_142F5FD60* pArg2)
{
    void* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    pArg1->nB8 = pArg2->nB8;
    return pArg1;
}
