// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F20F0;
struct Object_1431F20F0_1;
struct Object_1431F20F0_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    short n04;                              // 0x04
    short n06;                              // 0x06
};
struct Object_1431F20F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                      // 0x06
};

void* sub_00000001431F2190(unsigned short*, unsigned short);   // 0x00000001431F2190

// 0x00000001431F20F0
void* sub_00000001431F20F0(Object_1431F20F0* pArg1, Object_1431F20F0_1* pArg2)
{
    sub_00000001431F2190((unsigned short*)(&pArg1->n00), pArg2->n00);
    sub_00000001431F2190((unsigned short*)(&pArg1->n02), pArg2->n02);
    sub_00000001431F2190((unsigned short*)(&pArg1->n04), pArg2->n04);
    sub_00000001431F2190((unsigned short*)(&pArg1->n06), pArg2->n06);
    return pArg1;
}
