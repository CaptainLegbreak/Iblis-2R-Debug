// The code of 0x0000000143C5F800 with other addresses and constants; the names are placeholders.
struct Object_143E47450;
struct Object_143E47450_1;
struct Object_143E47450
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xA7];
    int nA8;                            // 0xA8
};
struct Object_143E47450_1
{
    char _unk0x00[0xA8];
    int nA8;                            // 0xA8
};

void sub_000000014583EBA0(void*, void*);   // 0x000000014583EBA0

// 0x0000000143E47450
void* sub_0000000143E47450(Object_143E47450_1* pArg1, Object_143E47450* pArg2)
{
    void* pLocal1 = pArg1;
    sub_000000014583EBA0(pLocal1, &pArg2->n00);
    pArg1->nA8 = pArg2->nA8;
    return pArg1;
}
