// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientGlobalsStrc;
struct Object_1404FB3D0;
struct UNIT;
struct Object_1404FB3D0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    unsigned short n04;                     // 0x04
    unsigned char n06;                      // 0x06
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014095EC90(unsigned char, int, void*);   // 0x000000014095EC90
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001404FB3D0
void sub_00000001404FB3D0(Object_1404FB3D0* pArg1)
{
    Object_1404FB3D0* pLocal1 = pArg1;
    unsigned char nLocal2;
    switch (Byte(pLocal1->n01))
    {
    case Byte(0):
        nLocal2 = UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
        sub_000000014095EC90(nLocal2, pLocal1->n04, &pLocal1->n06);
    }
}
