// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientStrc;
struct Object_140DA2C60;
struct UNIT;
struct Object_140DA2C60
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x1E];
};

extern char g_00000001499D8BD8[];   // 0x00000001499D8BD8
extern char g_00000001499D8C30[];   // 0x00000001499D8C30
extern char g_00000001499D8C40[];   // 0x00000001499D8C40
extern char g_00000001499D8C50[];   // 0x00000001499D8C50
void sub_0000000140C77C40(void*, void*);   // 0x0000000140C77C40
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* sub_0000000140D75BD0(void*, void*);   // 0x0000000140D75BD0
int sub_0000000140DA2C60(void*, Object_140DA2C60*, short*, int);   // 0x0000000140DA2C60

// 0x0000000140D9C1A0
void sub_0000000140D9C1A0(void* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_0000000140D75BD0(pArg1, pArg2);
    int nLocal2 = 0;
    Object_140DA2C60 tLocal3;
    switch (Byte(nArg3))
    {
    case Byte(0):
        nLocal2 = sub_0000000140DA2C60(pLocal1, &tLocal3, (short*)g_00000001499D8C30, 6);
        break;
    case Byte(1):
        nLocal2 = sub_0000000140DA2C60(pLocal1, &tLocal3, (short*)g_00000001499D8BD8, 11);
        break;
    case Byte(2):
        nLocal2 = sub_0000000140DA2C60(pLocal1, &tLocal3, (short*)g_00000001499D8C40, 7);
        break;
    case Byte(4):
        nLocal2 = sub_0000000140DA2C60(pLocal1, &tLocal3, (short*)g_00000001499D8C50, 7);
        break;
    default:
        return;
    }
    if (nLocal2 != 0)
    {
        tLocal3.n00 = 145;
        tLocal3.n01 = nArg3;
        sub_0000000140C77C40(UnitGetClient(pArg2), &tLocal3);
    }
}
