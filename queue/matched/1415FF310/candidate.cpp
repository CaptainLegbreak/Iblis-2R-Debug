// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415FF310;
struct Object_1415FF310
{
    void* p00;                              // 0x00
    char _unk0x08[0x6C0];
    unsigned char n6C8;                     // 0x6C8
    char _unk0x6C9[0x147];
    unsigned char n810;                     // 0x810
    char _unk0x811[0xAF];
    unsigned char n8C0;                     // 0x8C0
    char _unk0x8C1[0xAF];
    unsigned char n970;                     // 0x970
    char _unk0x971[0xB8F];
    unsigned char n1500;                    // 0x1500
    char _unk0x1501[0xB8F];
    unsigned char n2090;                    // 0x2090
};

extern char g_0000000145FA9680[];   // 0x0000000145FA9680
float sub_0000000140744050(void*);   // 0x0000000140744050
float sub_00000001415B9C50(void*);   // 0x00000001415B9C50
float sub_00000001415FF2C0(void*);   // 0x00000001415FF2C0
float sub_00000001415FF2E0(void*);   // 0x00000001415FF2E0
float sub_00000001415FF3D0(void*);   // 0x00000001415FF3D0

// 0x00000001415FF310
float sub_00000001415FF310(Object_1415FF310* pArg1)
{
    pArg1->p00 = g_0000000145FA9680;
    sub_0000000140744050(&pArg1->n2090);
    sub_00000001415FF2E0(&pArg1->n1500);
    sub_00000001415FF2E0(&pArg1->n970);
    sub_00000001415B9C50(&pArg1->n8C0);
    sub_00000001415B9C50(&pArg1->n810);
    sub_00000001415FF2C0(&pArg1->n6C8);
    return sub_00000001415FF3D0(pArg1);
}
