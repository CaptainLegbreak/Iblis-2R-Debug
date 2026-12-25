// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443D91F0;
struct Object_1443D91F0
{
    char _unk0x00[0x14330];
    void* p14330;                           // 0x14330
    char _unk0x14338[0x6468];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0x25BF];
    unsigned char n1CD60;                   // 0x1CD60
    char _unk0x1CD61[0xB7];
    unsigned char n1CE18;                   // 0x1CE18
    char _unk0x1CE19[0x8F];
    void* p1CEA8;                           // 0x1CEA8
    char _unk0x1CEB0[0x6CE0];
    void* p23B90;                           // 0x23B90
    char _unk0x23B98[0x18];
    void* p23BB0;                           // 0x23BB0
    char _unk0x23BB8[0x40];
    void* p23BF8;                           // 0x23BF8
    char _unk0x23C00[0x60];
    void* p23C60;                           // 0x23C60
    char _unk0x23C68[0x1CF0];
    void* p25958;                           // 0x25958
    void* p25960;                           // 0x25960
    char _unk0x25968[0x8];
    void* p25970;                           // 0x25970
    void* p25978;                           // 0x25978
    void* p25980;                           // 0x25980
};

void sub_00000001442B9CF0(void*);   // 0x00000001442B9CF0
void sub_00000001442BA720(void*);   // 0x00000001442BA720
int sub_00000001443A7730(void*);   // 0x00000001443A7730
void sub_00000001443D91F0(Object_1443D91F0*);   // 0x00000001443D91F0

// 0x00000001443D9230
void sub_00000001443D9230(Object_1443D91F0* pArg1)
{
    sub_00000001442BA720(pArg1->p23C60);
    pArg1->p23C60 = nullptr;
    sub_00000001442BA720(pArg1->p25970);
    pArg1->p25970 = nullptr;
    sub_00000001442BA720(pArg1->p25978);
    pArg1->p25978 = nullptr;
    sub_00000001442BA720(pArg1->p25980);
    pArg1->p25980 = nullptr;
    sub_00000001442BA720(pArg1->p23B90);
    pArg1->p23B90 = nullptr;
    sub_00000001442BA720(pArg1->p23BB0);
    pArg1->p23BB0 = nullptr;
    sub_00000001442B9CF0(&pArg1->n1A7A0);
    sub_00000001443A7730(&pArg1->n1CE18);
    sub_00000001443A7730(&pArg1->n1CD60);
    sub_00000001443D91F0(pArg1);
    sub_00000001442BA720(pArg1->p1CEA8);
    pArg1->p1CEA8 = nullptr;
    sub_00000001442BA720(pArg1->p25960);
    pArg1->p25960 = nullptr;
    sub_00000001442BA720(pArg1->p25958);
    pArg1->p25958 = nullptr;
    sub_00000001442BA720(pArg1->p14330);
    pArg1->p14330 = nullptr;
    sub_00000001442BA720(pArg1->p23BF8);
    pArg1->p23BF8 = nullptr;
}
