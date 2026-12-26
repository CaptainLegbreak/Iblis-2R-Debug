// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_143CE2990;
struct Object_143CE2990
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
unsigned char sub_000000014036B020();   // 0x000000014036B020
bool sub_000000014036B090();   // 0x000000014036B090

// 0x0000000143CE2990
unsigned char sub_0000000143CE2990(void* pArg1)
{
    return sub_000000014036B090() ? sub_000000014036B020() : ((Object_143CE2990*)GetGlobalInitParams())->n9CF;
}
