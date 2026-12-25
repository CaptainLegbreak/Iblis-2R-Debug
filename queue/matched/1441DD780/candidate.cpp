// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441DD780;
struct Object_1441DD780
{
    char _unk0x00[0x40];
    int an40[1];                            // 0x40
    char _unk0x44[0xC];
    int an50[1];                            // 0x50
    char _unk0x54[0x4];
    void* p58;                              // 0x58
    void* p60;                              // 0x60
};

// 0x00000001441DD780
void sub_00000001441DD780(Object_1441DD780* pArg1)
{
    pArg1->an40[0] = 0x67452301;
    pArg1->an40[1] = 0xEFCDAB89;
    pArg1->an40[2] = 0x98BADCFE;
    pArg1->an40[3] = 0x10325476;
    pArg1->an50[0] = 0;
    pArg1->an50[1] = 0;
    pArg1->p58 = nullptr;
    pArg1->p60 = nullptr;
}
