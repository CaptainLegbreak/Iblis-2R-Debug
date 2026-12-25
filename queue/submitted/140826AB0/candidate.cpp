// The code of 0x00000001404B6200 with other addresses and constants; the names are placeholders.
struct Object_140826AB0;
struct Object_140826AB0_1;
struct Object_140826AB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[7];
    int n08;                            // 0x08
};
struct Object_140826AB0_1
{
    char _unk0x00[8];
    int n08;                            // 0x08
};

void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70

// 0x0000000140826AB0
void* sub_0000000140826AB0(Object_140826AB0_1* pArg1, Object_140826AB0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140344E70(pLocal1, &pArg2->n00);
    pArg1->n08 = pArg2->n08;
    return pArg1;
}
