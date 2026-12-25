// The code of 0x0000000140354800 with other addresses and constants; the names are placeholders.
struct Object_1403836B0;
struct Object_1403836B0_1;
struct Object_1403836B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    int n58;                            // 0x58
};
struct Object_1403836B0_1
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
};

void sub_0000000143BEB4E0(void*, void*);   // 0x0000000143BEB4E0

// 0x00000001403836B0
void* sub_00000001403836B0(Object_1403836B0_1* pArg1, Object_1403836B0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143BEB4E0(pLocal1, &pArg2->n00);
    pArg1->n58 = pArg2->n58;
    return pArg1;
}
