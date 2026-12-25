// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439F3D10;
struct Object_1439F3C30;
struct Object_1439F3C30
{
    void* _unk0x00[5];
};

extern Object_1439F3D10 g_000000014B0EA080[];   // 0x000000014B0EA080
void sub_00000001439FB2D0(void*);   // 0x00000001439FB2D0
void sub_0000000143B10E80();   // 0x0000000143B10E80

// 0x00000001439F3C30
void sub_00000001439F3C30(int nArg1)
{
    if (!nArg1)
    {
        sub_0000000143B10E80();
        return;
    }
    sub_00000001439FB2D0((Object_1439F3C30*)g_000000014B0EA080 + (nArg1 & 7));
}
