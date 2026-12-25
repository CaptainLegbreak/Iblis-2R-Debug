// The code of 0x00000001404B6200 with other addresses and constants; the names are placeholders.
struct Object_1404AA9C0;
struct Object_1404AA9C0_1;
struct Object_1404AA9C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x67];
    int n68;                            // 0x68
};
struct Object_1404AA9C0_1
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
};

void sub_0000000143BF5640(void*, void*);   // 0x0000000143BF5640

// 0x00000001404AA9C0
void* sub_00000001404AA9C0(Object_1404AA9C0_1* pArg1, Object_1404AA9C0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143BF5640(pLocal1, &pArg2->n00);
    pArg1->n68 = pArg2->n68;
    return pArg1;
}
