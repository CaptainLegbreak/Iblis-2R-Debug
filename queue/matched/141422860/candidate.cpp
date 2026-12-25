// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141422860;
struct Object_141422860_1;
struct Object_141422860_1
{
    char _unk0x00[0x9C];
    unsigned char n9C;                      // 0x9C
};
struct Object_141422860
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

void* sub_0000000141119D50();   // 0x0000000141119D50
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0

// 0x0000000141422860
void sub_0000000141422860(void* pArg1)
{
    if (sub_0000000142959C00((char const*)"Gameplay", 0))
    {
        sub_00000001429968F0(16.0f);
        sub_000000014294F280((void*)"Force Monster Color Override", (bool*)(&((Object_141422860*)sub_0000000141119D50())->n98));
        sub_0000000142952790((void*)"Forced Color Shift Index", &((Object_141422860_1*)sub_0000000141119D50())->n9C, 129, 160, (void*)"%d");
        sub_00000001429969A0(0.0f);
    }
}
