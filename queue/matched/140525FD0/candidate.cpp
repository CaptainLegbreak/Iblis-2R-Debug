// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2ClientGlobalsStrc;
struct UNIT;
struct Object_140525FD0;
struct Object_140525FD0
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x0000000140525FD0
unsigned char GuessGameVersion()
{
    E8 nLocal1 = (E8)(UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : ((Object_140525FD0*)GetGlobalInitParams())->n9CF);
    if (nLocal1 == E8())
    {
        nLocal1 = (E8)3;
    }
    return (unsigned char)nLocal1;
}
