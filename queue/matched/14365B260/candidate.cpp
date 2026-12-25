// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14365B260;
struct Object_14365B260_1;
struct sub_0000000142A3C040;
struct Object_14365B260_1
{
    char _unk0x00[0x10];
};
struct Object_14365B260
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    Object_14365B260_1 t18;                 // 0x18
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
};
struct sub_0000000142A3C040
{
    sub_0000000142A3C040();   // 0x0000000142A3C040
};

extern char g_0000000148246420[];   // 0x0000000148246420
void* sub_0000000142A212E0(void*);   // 0x0000000142A212E0
void* sub_0000000143660DC0(void*);   // 0x0000000143660DC0
void* sub_00000001437905E0(void*);   // 0x00000001437905E0

// 0x000000014365B260
void* sub_000000014365B260(Object_14365B260* pArg1, void* pArg2, Object_14365B260_1* pArg3, unsigned char nArg4)
{
    sub_0000000142A212E0(pArg1);
    pArg1->p00 = g_0000000148246420;
    pArg1->p10 = pArg2;
    pArg1->t18 = *pArg3;
    pArg1->n28 = nArg4;
    sub_00000001437905E0(&pArg1->n30);
    sub_0000000143660DC0(&pArg1->n38);
    ((sub_0000000142A3C040*)(&pArg1->n40))->sub_0000000142A3C040::sub_0000000142A3C040();
    return pArg1;
}
