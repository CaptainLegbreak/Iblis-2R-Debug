// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_143C5C6A0;
struct Object_143C5C6A0
{
    char _unk0x00[0x1E63];
    unsigned char n1E63;                // 0x1E63
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000143C5C700();   // 0x0000000143C5C700
bool sub_0000000143C5C720();   // 0x0000000143C5C720

// 0x0000000143C5C6A0
bool sub_0000000143C5C6A0()
{
    unsigned char nLocal1 = 1;
    if (((Object_143C5C6A0*)GetGlobalInitParams())->n1E63)
    {
        nLocal1 = (unsigned char)sub_0000000143C5C720();
    }
    return nLocal1 && sub_0000000143C5C700();
}
