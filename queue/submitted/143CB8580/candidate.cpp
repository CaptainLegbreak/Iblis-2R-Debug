// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_143CB8580;
struct Object_143CB8580
{
    char _unk0x00[0x3];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x65C];
    short wFlags65C;                        // 0x65C
    char _unk0x65E[0x371];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140ADDBC0(void*, unsigned short, unsigned char);   // 0x0000000140ADDBC0

// 0x0000000143CB8580
void* sub_0000000143CB8580(void* pArg1, Object_143CB8580* pArg2)
{
    int nLocal1;
    *pArg2 = *(Object_143CB8580*)sub_0000000140ADDBC0(&nLocal1, GetGlobalInitParams()->wFlags65C, GetGlobalInitParams()->n9CF);
    return pArg2;
}
