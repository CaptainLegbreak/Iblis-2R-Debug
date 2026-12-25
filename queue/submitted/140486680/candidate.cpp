// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140486680;
struct Object_140486680
{
    char _unk0x00[0xF6];
    unsigned char nF6;                  // 0xF6
};

extern unsigned int g_0000000149D56B7C;   // 0x0000000149D56B7C
extern unsigned int g_0000000149D56B80;   // 0x0000000149D56B80
extern int g_0000000149D56B84;   // 0x0000000149D56B84
extern int g_0000000149D56B88;   // 0x0000000149D56B88
extern unsigned int g_0000000149D56B8C;   // 0x0000000149D56B8C
extern int g_0000000149D56B90;   // 0x0000000149D56B90
extern int g_0000000149D56BB0;   // 0x0000000149D56BB0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0

// 0x0000000140486680
void sub_0000000140486680()
{
    if (((Object_140486680*)GetGlobalInitParams())->nF6)
    {
        return;
    }
    g_0000000149D56B7C = 0;
    g_0000000149D56B80 = 0;
    g_0000000149D56B84 = 0;
    g_0000000149D56B88 = 0;
    g_0000000149D56B8C = 0;
    g_0000000149D56B90 = 0;
    g_0000000149D56BB0 = 0;
}
