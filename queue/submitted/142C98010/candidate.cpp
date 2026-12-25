// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C98010;
struct Object_142C98010
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x19F];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x17];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x23];
    unsigned char n1E4;                     // 0x1E4
    unsigned char n1E5;                     // 0x1E5
    char _unk0x1E6[0x2];
    int n1E8;                               // 0x1E8
    int n1EC;                               // 0x1EC
    int n1F0;                               // 0x1F0
    char _unk0x1F4[0x4];
    unsigned char n1F8;                     // 0x1F8
    char _unk0x1F9[0x27];
    void* p220;                             // 0x220
    unsigned char n228;                     // 0x228
    char _unk0x229[0x7];
    unsigned char n230;                     // 0x230
};

void* sub_0000000142C867D0(void*);   // 0x0000000142C867D0
void* sub_0000000142C86A90(void*, void*);   // 0x0000000142C86A90
void* sub_0000000142C8E030(void*);   // 0x0000000142C8E030
void* sub_0000000142C98130(void*);   // 0x0000000142C98130

// 0x0000000142C98010
void* sub_0000000142C98010(void* pArg1)
{
    ((Object_142C98010*)pArg1)->p00 = nullptr;
    sub_0000000142C98130(&((Object_142C98010*)pArg1)->n08);
    sub_0000000142C8E030(&((Object_142C98010*)pArg1)->n1A8);
    sub_0000000142C8E030(&((Object_142C98010*)pArg1)->n1C0);
    ((Object_142C98010*)pArg1)->n1E4 = 0;
    ((Object_142C98010*)pArg1)->n1E5 = 0;
    ((Object_142C98010*)pArg1)->n1E8 = -1;
    ((Object_142C98010*)pArg1)->n1EC = 1;
    ((Object_142C98010*)pArg1)->n1F0 = 1;
    void* pLocal1 = &((Object_142C98010*)pArg1)->n1F8;
    sub_0000000142C86A90(pLocal1, nullptr);
    ((Object_142C98010*)pArg1)->p220 = nullptr;
    ((Object_142C98010*)pArg1)->n228 = 15;
    sub_0000000142C867D0(&((Object_142C98010*)pArg1)->n230);
    return pArg1;
}
