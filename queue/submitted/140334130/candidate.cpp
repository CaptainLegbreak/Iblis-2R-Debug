// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140334130;
struct Object_140334130
{
    char _unk0x00[0xB42];
    unsigned char nB42;                 // 0xB42
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0

// 0x0000000140334130
bool sub_0000000140334130(unsigned char nArg1)
{
    return (((Object_140334130*)GetGlobalInitParams())->nB42 & nArg1) == nArg1;
}
