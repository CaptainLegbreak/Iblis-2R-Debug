// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140355CC0;
struct Object_142A17520;
struct Object_142A211D0;
struct Object_142A17520
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x5F];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x3F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0xF];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x137];
    unsigned char n248;                     // 0x248
    char _unk0x249[0x67];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x7];
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0xF];
    unsigned char n2C8;                     // 0x2C8
    char _unk0x2C9[0x37];
    unsigned char n300;                     // 0x300
    char _unk0x301[0x17];
    unsigned char n318;                     // 0x318
};

extern char g_00000001478DA158[];   // 0x00000001478DA158
void sub_0000000140345450(void*);   // 0x0000000140345450
void* sub_0000000140355CC0(Object_140355CC0*);   // 0x0000000140355CC0
void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void sub_0000000142A1BB60(void*, int, void*, void*, void*);   // 0x0000000142A1BB60
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142A20BD0(void*);   // 0x0000000142A20BD0
void* sub_0000000142A20CB0(void*);   // 0x0000000142A20CB0
void* sub_0000000142A20D30(void*);   // 0x0000000142A20D30
void* sub_0000000142A21130(void*);   // 0x0000000142A21130
void* sub_0000000142A211D0(Object_142A211D0*);   // 0x0000000142A211D0
void* sub_0000000142A212E0(void*);   // 0x0000000142A212E0

// 0x0000000142A17520
void* sub_0000000142A17520(Object_142A17520* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000142A212E0(pArg1);
    pArg1->p00 = g_00000001478DA158;
    sub_0000000140345450(&pArg1->n38);
    sub_0000000140345450(&pArg1->n60);
    sub_0000000141549ED0(&pArg1->nC0);
    sub_0000000142A20BD0(&pArg1->n100);
    sub_0000000142A211D0((Object_142A211D0*)(&pArg1->n110));
    sub_0000000141549ED0(&pArg1->n248);
    sub_0000000142A20CB0(&pArg1->n2B0);
    sub_0000000140355CC0((Object_140355CC0*)(&pArg1->n2B8));
    sub_0000000142A21130(&pArg1->n2C8);
    sub_0000000142A20D30(&pArg1->n300);
    sub_0000000142A20D30(&pArg1->n318);
    sub_0000000142A1BB60(pArg1, nArg2, pArg3, pArg4, pArg5);
    pArg1->p18 = (void*)-1;
    return pArg1;
}
