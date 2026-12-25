// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2LogLockStrc;
struct Object_143CAA3F0;
struct Object_143CAA3F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x70];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    int nA0;                                // 0xA0
    char _unk0xA4[0x4];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x2F];
    short nD8;                              // 0xD8
    char _unk0xDA[0x6];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x27];
    int n108;                               // 0x108
    char _unk0x10C[0x4];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x2B];
    int n13C;                               // 0x13C
    unsigned char n140;                     // 0x140
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_00000001485C96A8[];   // 0x00000001485C96A8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* InlineString16(void*);   // 0x0000000140339830
bool sub_000000014055D220(D2LogLockStrc*);   // 0x000000014055D220
void sub_00000001405BB990(void*);   // 0x00000001405BB990
void* sub_0000000143CA8E60(void*, void*, void*);   // 0x0000000143CA8E60
void* sub_0000000143CAAB10(void*);   // 0x0000000143CAAB10

// 0x0000000143CAA3F0
void* sub_0000000143CAA3F0(Object_143CAA3F0* pArg1)
{
    sub_0000000143CAAB10(pArg1);
    pArg1->p00 = g_00000001485C96A8;
    sub_00000001405BB990(&pArg1->n78);
    pArg1->nA0 = 0;
    void* pLocal1 = &pArg1->nA8;
    unsigned char nLocal2;
    sub_0000000143CA8E60(pLocal1, gszEmptyAssertText, sub_0000000140335370(&nLocal2));
    pArg1->nD8 = 0;
    InlineString16(&pArg1->nE0);
    pArg1->n108 = 0;
    InlineString16(&pArg1->n110);
    pArg1->n13C = 0;
    sub_000000014055D220((D2LogLockStrc*)(&pArg1->n140));
    return pArg1;
}
