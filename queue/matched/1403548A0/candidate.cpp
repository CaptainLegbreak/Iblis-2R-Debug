// The code of 0x0000000140354800 with other addresses and constants; the names are placeholders.
struct Object_1403548A0;
struct Object_1403548A0_1;
struct Object_1403548A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
};
struct Object_1403548A0_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};

void sub_0000000143BD6ED0(void*, void*);   // 0x0000000143BD6ED0

// 0x00000001403548A0
void* sub_00000001403548A0(Object_1403548A0_1* pArg1, Object_1403548A0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143BD6ED0(pLocal1, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    return pArg1;
}
