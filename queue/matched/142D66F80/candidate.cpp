// The code of 0x0000000142F9D940 with other addresses and constants; the names are placeholders.
struct Object_142D66F80;
struct Object_142D66F80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    void* p30;                              // 0x30
};

void* sub_0000000142D5C0C0(void*);   // 0x0000000142D5C0C0
void sub_0000000142D5C420(void*);   // 0x0000000142D5C420

// 0x0000000142D66F80
void* sub_0000000142D66F80(Object_142D66F80* pArg1)
{
    sub_0000000142D5C420(&pArg1->n00);
    sub_0000000142D5C0C0(&pArg1->n18);
    pArg1->p30 = 0;
    return pArg1;
}
