// The code of 0x0000000144B1EC70 with other addresses and constants; the names are placeholders.
struct Object_1410929C0;
struct Object_1410929C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void* sub_0000000140678270(void*);   // 0x0000000140678270

// 0x00000001410929C0
void* sub_00000001410929C0(Object_1410929C0* pArg1)
{
    sub_0000000140678270(&pArg1->n00);
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    return pArg1;
}
