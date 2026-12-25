// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140B34F30;
struct Object_140B34F30
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
bool sub_0000000140A42330(unsigned char, unsigned char);   // 0x0000000140A42330
bool sub_0000000140A42380(unsigned char, int);   // 0x0000000140A42380
short sub_0000000140B33E50(unsigned char);   // 0x0000000140B33E50

// 0x0000000140B34F30
bool sub_0000000140B34F30(short* pArg1, Object_140B34F30* pArg2)
{
    int nLocal1 = sub_000000014095E120(3, pArg2->n28);
    bool bLocal2 = sub_0000000140A42380(3, nLocal1);
    return sub_0000000140B33E50(bLocal2) == *pArg1 || Byte(bLocal2) != Byte(0) && sub_0000000140B33E50(sub_0000000140A42330(3, bLocal2)) == *pArg1;
}
