// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437F6E10;
struct Object_1437F6E10
{
    char _unk0x00[0x10];
    unsigned char* p10;                     // 0x10
    char _unk0x18[0x10];
    unsigned int n28;                       // 0x28
};

// 0x00000001437F6E10
void sub_00000001437F6E10(Object_1437F6E10* pArg1, int nArg2)
{
    pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)((unsigned int)nArg2 >> 8);
    ++pArg1->n28;
    pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(nArg2 & 0xFF);
    ++pArg1->n28;
}
