// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1430B2120;
struct Object_1430B2120_1;
struct Object_1430B2120_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x6];
    unsigned char n08;                      // 0x08
};
struct Object_1430B2120
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x6];
    unsigned char n08;                      // 0x08
};

bool sub_00000001430B20D0(void*, void*);   // 0x00000001430B20D0

// 0x00000001430B2120
bool sub_00000001430B2120(Object_1430B2120* pArg1, Object_1430B2120_1* pArg2)
{
    return Byte(pArg1->n00) == Byte(pArg2->n00) && Byte(pArg1->n01) == Byte(pArg2->n01) && sub_00000001430B20D0(&pArg1->n08, &pArg2->n08);
}
