// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140427D90;
struct Object_140427D90
{
    unsigned int an00[1];                   // 0x00
    char _unk0x04[0x9BC];
    int n9C0;                               // 0x9C0
};

void sub_0000000140429110(void*);   // 0x0000000140429110

// 0x0000000140427D90
int sub_0000000140427D90(Object_140427D90* pArg1)
{
    if ((long long)pArg1->n9C0 == 624)
        sub_0000000140429110(pArg1);
    unsigned int nLocal1 = pArg1->an00[pArg1->n9C0];
    ++pArg1->n9C0;
    unsigned int nLocal2 = nLocal1;
    nLocal2 ^= nLocal2 >> 11;
    nLocal2 ^= nLocal2 << 7 & 0x9D2C5680;
    nLocal2 ^= nLocal2 << 15 & 0xEFC60000;
    nLocal2 ^= nLocal2 >> 18;
    return nLocal2;
}
