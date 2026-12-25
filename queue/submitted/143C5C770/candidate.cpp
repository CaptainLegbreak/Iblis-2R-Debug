// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc
{
    char _unk0x00[0x65C];
    short wFlags65C;                        // 0x65C
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140ADECA0(unsigned short);   // 0x0000000140ADECA0
bool sub_0000000143C5C740();   // 0x0000000143C5C740

// 0x0000000143C5C770
bool sub_0000000143C5C770()
{
    return sub_0000000143C5C740() && sub_0000000140ADECA0(GetGlobalInitParams()->wFlags65C);
}
