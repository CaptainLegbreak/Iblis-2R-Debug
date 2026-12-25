// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434E0030;
struct Object_1434E0030
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x37];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x2F];
    void* p90;                              // 0x90
    int n98;                                // 0x98
    char _unk0x9C[0x4];
    void* pA0;                              // 0xA0
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                              // 0xB0
    int nB8;                                // 0xB8
    char _unk0xBC[0x4];
    Object_1434E0030* pC0;                  // 0xC0
};

void* sub_00000001434DFB40(void*);   // 0x00000001434DFB40
void* sub_00000001434DFB60(void*);   // 0x00000001434DFB60
void* sub_00000001434DFB80(void*);   // 0x00000001434DFB80
int sub_00000001434E0C90(void*);   // 0x00000001434E0C90
int sub_00000001434E0CB0(void*);   // 0x00000001434E0CB0
int sub_00000001434E0CD0(void*);   // 0x00000001434E0CD0

// 0x00000001434E0030
unsigned char sub_00000001434E0030(Object_1434E0030* pArg1)
{
    pArg1->p90 = sub_00000001434DFB60(&pArg1->n10);
    pArg1->n98 = sub_00000001434E0CB0(&pArg1->n10);
    pArg1->pA0 = sub_00000001434DFB80(&pArg1->n28);
    pArg1->nA8 = sub_00000001434E0CD0(&pArg1->n28);
    pArg1->pB0 = sub_00000001434DFB40(&pArg1->n60);
    pArg1->nB8 = sub_00000001434E0C90(&pArg1->n60);
    pArg1->pC0 = pArg1;
    return 1;
}
