// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430DF750;
struct Object_1430DF750
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001408FC0C0(void*, void*, void*);   // 0x00000001408FC0C0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_00000001430E2A80(void*);   // 0x00000001430E2A80
void* sub_00000001430E2BC0(void*);   // 0x00000001430E2BC0
void* sub_00000001430E2C10(void*);   // 0x00000001430E2C10

// 0x00000001430DF750
void* sub_00000001430DF750(Object_1430DF750* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    Object_1430DF750* pLocal1 = pArg1;
    unsigned char nLocal2;
    sub_00000001408FC0C0(pLocal1, pArg2, sub_0000000140335370(&nLocal2));
    pArg1->p58 = pArg3;
    pArg1->p60 = pArg4;
    pArg1->n68 = nArg5;
    void* pLocal3 = &pArg1->n70;
    sub_0000000142C86F30(pLocal3, nullptr);
    sub_00000001430E2C10(&pArg1->n78);
    sub_00000001430E2BC0(&pArg1->n90);
    sub_00000001430E2A80(&pArg1->nB8);
    return pArg1;
}
