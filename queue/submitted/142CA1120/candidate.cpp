// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CA1120;
struct Object_142CA1120
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x5FF];
    unsigned char n638;                     // 0x638
    char _unk0x639[0x47];
    unsigned char n680;                     // 0x680
};

extern char g_00000001479BD2F0[];   // 0x00000001479BD2F0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
float sub_0000000142C9F3F0(void*);   // 0x0000000142C9F3F0
void sub_0000000142C9FEA0(void*);   // 0x0000000142C9FEA0
void sub_0000000142CA0E20(void*);   // 0x0000000142CA0E20

// 0x0000000142CA1120
void sub_0000000142CA1120(void* pArg1)
{
    ((Object_142CA1120*)pArg1)->p00 = g_00000001479BD2F0;
    sub_0000000142CA0E20(&((Object_142CA1120*)pArg1)->n680);
    sub_0000000142B6E870(&((Object_142CA1120*)pArg1)->n638);
    sub_0000000142C9F3F0(&((Object_142CA1120*)pArg1)->n38);
    sub_0000000142B6E9B0(&((Object_142CA1120*)pArg1)->n28);
    sub_0000000142B6E9B0(&((Object_142CA1120*)pArg1)->n18);
    sub_0000000142B6E9B0(&((Object_142CA1120*)pArg1)->n08);
    sub_0000000142C9FEA0(pArg1);
}
