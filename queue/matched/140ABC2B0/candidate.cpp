// The code of 0x0000000140477560 with other addresses and constants; the names are placeholders.
struct Object_140ABC2B0;
struct Object_140ABC2B0_1;
struct Object_140ABC2B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_140ABC2B0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140ABBDD0(void*, void*);   // 0x0000000140ABBDD0
void* sub_0000000140ABBB90(void*, void*);   // 0x0000000140ABBB90

// 0x0000000140ABC2B0
void* sub_0000000140ABC2B0(Object_140ABC2B0* pArg1, Object_140ABC2B0_1* pArg2)
{
    sub_0000000140ABBDD0(&pArg1->n00, &pArg2->n00);
    sub_0000000140ABBB90(&pArg1->n18, &pArg2->n18);
    return pArg1;
}
