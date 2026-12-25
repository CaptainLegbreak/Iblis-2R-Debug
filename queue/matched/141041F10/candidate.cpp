// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141041420;
struct Object_141041F10;
struct Object_141041F10_1;
struct Object_141041F10
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0xF];
};
struct Object_141041F10_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1D7];
};

extern char g_000000014AA38438[];   // 0x000000014AA38438
extern Object_141041420 g_000000014AA402C8[];   // 0x000000014AA402C8
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
void* sub_0000000141068670(void*, void*);   // 0x0000000141068670
void* sub_0000000141068730(void*, void*);   // 0x0000000141068730

// 0x0000000141041F10
void sub_0000000141041F10(void* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 150; ++nLocal1)
    {
        if (sub_000000014034CF20(&((Object_141041F10*)g_000000014AA38438)[nLocal1].n10, pArg1))
        {
            break;
        }
        else
        {
            if (sub_00000001403975D0(&((Object_141041F10*)g_000000014AA38438)[nLocal1].n10))
            {
                sub_0000000141068730((Object_141041F10*)g_000000014AA38438 + nLocal1, &((Object_141041F10_1*)g_000000014AA402C8)[nArg2].n10);
                sub_0000000141068670(&((Object_141041F10*)g_000000014AA38438)[nLocal1].nC8, (Object_141041F10_1*)g_000000014AA402C8 + nArg2);
                sub_0000000140F67B60(&((Object_141041F10*)g_000000014AA38438)[nLocal1].n10, pArg1);
                return;
            }
        }
    }
}
