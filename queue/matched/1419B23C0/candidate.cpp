// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B23C0;
struct Object_1419B23C0_1;
struct Object_1419B2A80;
struct Object_1419B23C0_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x14];
    unsigned int n24;                       // 0x24
};
struct Object_1419B23C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x27];
    void* pD8;                              // 0xD8
    void* pE0;                              // 0xE0
    Object_1419B23C0_1* pE8;                // 0xE8
    int nF0;                                // 0xF0
    int nF4;                                // 0xF4
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x3];
    int nFC;                                // 0xFC
    bool b100;                              // 0x100
    char _unk0x101[0x7];
    void* p108;                             // 0x108
};

void sub_0000000140883BE0(void*, void*);   // 0x0000000140883BE0
void* sub_00000001419B2A80(Object_1419B2A80*);   // 0x00000001419B2A80
void* sub_00000001419B3DC0(void*);   // 0x00000001419B3DC0
int sub_00000001419B6570(int, int);   // 0x00000001419B6570
int sub_00000001419B65B0(int, int);   // 0x00000001419B65B0
void sub_00000001419C5130(void*, void*);   // 0x00000001419C5130

// 0x00000001419B23C0
void* sub_00000001419B23C0(Object_1419B23C0* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_1419B23C0_1* pArg5, int nArg6, int nArg7, int nArg8)
{
    sub_00000001419B2A80((Object_1419B2A80*)(&pArg1->n00));
    sub_00000001419B2A80((Object_1419B2A80*)(&pArg1->n58));
    sub_00000001419B3DC0(&pArg1->nB0);
    pArg1->pD8 = pArg3;
    pArg1->pE0 = pArg2;
    pArg1->pE8 = pArg5;
    pArg1->nF0 = nArg7;
    pArg1->nF4 = nArg8;
    pArg1->nF8 = 0;
    pArg1->nFC = nArg6;
    pArg1->b100 = sub_00000001419B65B0(pArg5->n0C, 8) && !sub_00000001419B6570(nArg8, 16);
    pArg1->p108 = pArg4;
    void* pLocal1 = &pArg1->nB0;
    sub_00000001419C5130(pLocal1, (void*)(unsigned long long)pArg5->n24);
    sub_0000000140883BE0(&pArg2, &pArg3);
    return pArg1;
}
