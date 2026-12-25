// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140676F00;
struct Object_140676F00
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x77];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    int nF8;                                // 0xF8
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_0000000140674540(void*);   // 0x0000000140674540
void* sub_00000001406759C0(void*);   // 0x00000001406759C0
void* sub_00000001406764E0(void*);   // 0x00000001406764E0

// 0x0000000140676F00
void* sub_0000000140676F00(Object_140676F00* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->n08 = 0;
    sub_0000000140674540(&pArg1->n10);
    pArg1->n88 = 0;
    pArg1->n8C = 1;
    void* pLocal1 = &pArg1->n90;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
    sub_00000001406764E0(&pArg1->nB8);
    sub_00000001406759C0(&pArg1->nD0);
    pArg1->nF8 = 0;
    return pArg1;
}
