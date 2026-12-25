// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450549D0;
struct Object_1450549D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    unsigned char n49;                      // 0x49
    char _unk0x4A[0x6];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                      // 0x80
};

extern char g_000000014938D770[];   // 0x000000014938D770
void* Array_14107D940(void*);   // 0x0000000140335450
void* sub_0000000140476470(void*, void*);   // 0x0000000140476470
void* sub_0000000145057890();   // 0x0000000145057890
void* sub_000000014509FA80(void*);   // 0x000000014509FA80
void* sub_00000001450C8EF0(void*);   // 0x00000001450C8EF0
void* sub_00000001450C8F40(void*);   // 0x00000001450C8F40
void* sub_00000001450C8FC0(void*);   // 0x00000001450C8FC0
void* sub_00000001450C9160(void*);   // 0x00000001450C9160
void sub_0000000145119B70(void*, void*);   // 0x0000000145119B70

// 0x00000001450549D0
void* sub_00000001450549D0(Object_1450549D0* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_00000001450C9160(pArg1);
    pArg1->p00 = g_000000014938D770;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140476470(pLocal1, sub_000000014509FA80(pArg2));
    sub_00000001450C8F40(&pArg1->n28);
    pArg1->n48 = nArg3;
    pArg1->n49 = 1;
    Array_14107D940(&pArg1->n50);
    sub_00000001450C8FC0(&pArg1->n68);
    sub_00000001450C8EF0(&pArg1->n80);
    void* pLocal2 = sub_0000000145057890();
    sub_0000000145119B70(pLocal2, pArg1);
    return pArg1;
}
