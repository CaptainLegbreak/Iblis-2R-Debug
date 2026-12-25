// The code of 0x0000000140354800 with other addresses and constants; the names are placeholders.
struct Object_140354580;
struct Object_140354580_1;
struct Object_140354580
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    int n40;                            // 0x40
};
struct Object_140354580_1
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
};

void sub_0000000143BDCC20(void*, void*);   // 0x0000000143BDCC20

// 0x0000000140354580
void* sub_0000000140354580(Object_140354580_1* pArg1, Object_140354580* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143BDCC20(pLocal1, &pArg2->n00);
    pArg1->n40 = pArg2->n40;
    return pArg1;
}
