// The code of 0x0000000140354800 with other addresses and constants; the names are placeholders.
struct Object_1403544E0;
struct Object_1403544E0_1;
struct Object_1403544E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x37];
    int n38;                            // 0x38
};
struct Object_1403544E0_1
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
};

void sub_0000000143BDAE80(void*, void*);   // 0x0000000143BDAE80

// 0x00000001403544E0
void* sub_00000001403544E0(Object_1403544E0_1* pArg1, Object_1403544E0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143BDAE80(pLocal1, &pArg2->n00);
    pArg1->n38 = pArg2->n38;
    return pArg1;
}
