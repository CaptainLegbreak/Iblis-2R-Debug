// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143858C90_Lock;
struct sub_0000000143858C90_Lock
{
    void* pVTable;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x2F];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x1F];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x2F];
    int n140;                               // 0x140
    unsigned char n144;                     // 0x144
    char _unk0x145[0x3];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x7];
    unsigned char n150;                     // 0x150
};

extern char g_000000014839FEC8[];   // 0x000000014839FEC8
void* sub_00000001431F0AB0(void*, float, float);   // 0x00000001431F0AB0
void* sub_000000014383F660(void*, int, int, float, void*, float, int, int);   // 0x000000014383F660
void* sub_0000000143857E40(void*, void*);   // 0x0000000143857E40
void* sub_0000000143857FE0(void*);   // 0x0000000143857FE0
sub_0000000143858C90_Lock* sub_0000000143858C90(sub_0000000143858C90_Lock*);   // 0x0000000143858C90
void* sub_0000000143934B30(void*);   // 0x0000000143934B30
void* sub_000000014396C800(void*);   // 0x000000014396C800
void* sub_000000014396C860(void*);   // 0x000000014396C860
void* sub_000000014396C8C0(void*);   // 0x000000014396C8C0
void* sub_000000014396C970(void*);   // 0x000000014396C970
void sub_000000014396FF90(void*, void*);   // 0x000000014396FF90

// 0x0000000143962050
void* sub_0000000143962050(sub_0000000143858C90_Lock* pArg1, int nArg2)
{
    sub_0000000143858C90(pArg1);
    pArg1->pVTable = g_000000014839FEC8;
    void* pLocal1;
    sub_000000014383F660(&pArg1->n30, 64, 64, 1.0f, sub_00000001431F0AB0(&pLocal1, 0.0f, 0.0f), 1.0f, 0, 3);
    sub_0000000143857FE0(&pArg1->n58);
    sub_0000000143934B30(&pArg1->n88);
    sub_0000000143934B30(&pArg1->nB0);
    sub_0000000143934B30(&pArg1->nD0);
    sub_000000014396C860(&pArg1->nF0);
    sub_000000014396C800(&pArg1->n110);
    pArg1->n140 = -1;
    pArg1->n144 = 0;
    sub_000000014396C970(&pArg1->n148);
    sub_000000014396C8C0(&pArg1->n150);
    int nLocal2 = nArg2 << 1;
    int nLocal3 = 1;
    sub_000000014396FF90(&pArg1->n110, (void*)(long long)*(int*)sub_0000000143857E40(&nLocal3, &nLocal2));
    return pArg1;
}
