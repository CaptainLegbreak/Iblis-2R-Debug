// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E15F40;
struct Object_143E15F40
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    char _unk0x48[0x8];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2F];
    int nA8;                                // 0xA8
    unsigned char nAC;                      // 0xAC
    char _unk0xAD[0x3];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x17];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x1F];
    unsigned char nE8;                      // 0xE8
};

extern char g_0000000148937EAF[];   // 0x0000000148937EAF
extern char g_0000000148937ECA[];   // 0x0000000148937ECA
extern char g_0000000148948880[];   // 0x0000000148948880
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_00000001404EDCB0(void*);   // 0x00000001404EDCB0
void* sub_0000000143CA8DF0(void*, void*, void*);   // 0x0000000143CA8DF0
void* sub_0000000143E1ABB0(void*);   // 0x0000000143E1ABB0
void* sub_0000000143E1AC90(void*);   // 0x0000000143E1AC90
void* sub_0000000143E1ACC0(void*);   // 0x0000000143E1ACC0

// 0x0000000143E15F40
void* sub_0000000143E15F40(Object_143E15F40* pArg1, void* pArg2)
{
    sub_0000000143E1ACC0(pArg1);
    pArg1->p00 = g_0000000148948880;
    pArg1->n08 = 2;
    pArg1->p10 = pArg2;
    pArg1->n18 = 0;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    void* pLocal1 = &pArg1->n50;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)g_0000000148937EAF, (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->n78;
    unsigned char nLocal4;
    sub_0000000143CA8DF0(pLocal3, g_0000000148937ECA, sub_0000000140335370(&nLocal4));
    pArg1->nA8 = 0;
    pArg1->nAC = 0;
    sub_0000000143E1AC90(&pArg1->nB0);
    sub_0000000143E1ABB0(&pArg1->nC8);
    sub_00000001404EDCB0(&pArg1->nE8);
    return pArg1;
}
