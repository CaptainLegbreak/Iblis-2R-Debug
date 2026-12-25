// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CC0970;
struct Object_140CC0970
{
    void* _unk0x00[2];
};

extern char g_00000001499D10A0[];   // 0x00000001499D10A0
int sub_0000000140CC2AD0(int);   // 0x0000000140CC2AD0

// 0x0000000140CC0970
void* sub_0000000140CC0970(int nArg1)
{
    if (nArg1 <= -1 || nArg1 >= 2)
    {
        return 0;
    }
    return (Object_140CC0970*)g_00000001499D10A0 + sub_0000000140CC2AD0(nArg1);
}
