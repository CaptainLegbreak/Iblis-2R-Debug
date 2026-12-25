// The code of 0x0000000140354800 with other addresses and constants; the names are placeholders.
struct Object_140354440;
struct Object_140354440_1;
struct Object_140354440
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    int n30;                            // 0x30
};
struct Object_140354440_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};

void sub_0000000143BD93E0(void*, void*);   // 0x0000000143BD93E0

// 0x0000000140354440
void* sub_0000000140354440(Object_140354440_1* pArg1, Object_140354440* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143BD93E0(pLocal1, &pArg2->n00);
    pArg1->n30 = pArg2->n30;
    return pArg1;
}
