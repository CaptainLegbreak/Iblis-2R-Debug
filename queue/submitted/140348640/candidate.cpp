// D2Client: sets flag 0x8 in the client globals' word at +0x65C.

struct D2ClientGlobalsStrc
{
    char _unk0x000[0x65C];
    unsigned short wFlags65C;                        // +0x65C
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0

// 0x0000000140348640
void sub_0000000140348640()
{
    GetGlobalInitParams()->wFlags65C |= 8;
}
