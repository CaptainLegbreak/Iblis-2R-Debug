// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439257F0;
struct Object_143996D10;
struct sub_0000000143858C90_Lock;
struct Object_143996D10
{
    void* _unk0x00[2];
};
struct sub_0000000143858C90_Lock
{
    void* pVTable;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x67];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x27];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x1F];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x1F];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x1F];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x23];
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    unsigned char n174;                     // 0x174
    char _unk0x175[0x3];
    void* p178;                             // 0x178
    unsigned char n180;                     // 0x180
    char _unk0x181[0x7];
    unsigned char n188;                     // 0x188
    char _unk0x189[0xF];
    unsigned char n198;                     // 0x198
    char _unk0x199[0xF];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x1F];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x7];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0xF];
    void* p1E0;                             // 0x1E0
    char _unk0x1E8[0x8];
    void* p1F0;                             // 0x1F0
    unsigned char n1F8;                     // 0x1F8
};

extern char g_00000001483A4500[];   // 0x00000001483A4500
void* sub_00000001431F0AB0(void*, float, float);   // 0x00000001431F0AB0
void* sub_000000014383F660(void*, int, int, float, void*, float, int, int);   // 0x000000014383F660
void* sub_0000000143857E40(void*, void*);   // 0x0000000143857E40
sub_0000000143858C90_Lock* sub_0000000143858C90(sub_0000000143858C90_Lock*);   // 0x0000000143858C90
void* sub_00000001439257F0(Object_1439257F0*);   // 0x00000001439257F0
void* sub_0000000143934B30(void*);   // 0x0000000143934B30
void* sub_000000014398CE70(void*);   // 0x000000014398CE70
void* sub_000000014399BE80(void*);   // 0x000000014399BE80
void* sub_000000014399BEC0(void*);   // 0x000000014399BEC0
void* sub_000000014399BEF0(void*);   // 0x000000014399BEF0
void* sub_000000014399C0C0(void*);   // 0x000000014399C0C0
void* sub_000000014399C120(void*);   // 0x000000014399C120
void* sub_000000014399C8F0(void*, void*);   // 0x000000014399C8F0
void sub_000000014399E6D0(void*, void*);   // 0x000000014399E6D0
void* sub_000000014399E930(void*);   // 0x000000014399E930

// 0x0000000143996D10
void* sub_0000000143996D10(sub_0000000143858C90_Lock* pArg1, int nArg2)
{
    sub_0000000143858C90(pArg1);
    pArg1->pVTable = g_00000001483A4500;
    Object_143996D10 tLocal1;
    sub_000000014383F660(&pArg1->n30, 64, 64, 1.0f, sub_00000001431F0AB0(&tLocal1, 0.0f, 0.0f), 1.0f, 0, 3);
    sub_000000014398CE70(&pArg1->n58);
    sub_0000000143934B30(&pArg1->nC0);
    sub_0000000143934B30(&pArg1->nE8);
    sub_0000000143934B30(&pArg1->n108);
    sub_000000014399C0C0(&pArg1->n128);
    sub_000000014399C120(&pArg1->n148);
    pArg1->n16C = -1;
    pArg1->n170 = nArg2;
    pArg1->n174 = 0;
    pArg1->p178 = nullptr;
    pArg1->n180 = 0;
    sub_000000014399BE80(&pArg1->n188);
    sub_000000014399BEC0(&pArg1->n198);
    sub_000000014399BEF0(&pArg1->n1A8);
    pArg1->n1C8 = 0;
    sub_00000001439257F0((Object_1439257F0*)(&pArg1->n1D0));
    pArg1->p1F0 = nullptr;
    pArg1->n1F8 = 0;
    int nLocal2 = nArg2 << 1;
    int nLocal3 = 1;
    sub_000000014399E6D0(&pArg1->n148, (void*)(long long)*(int*)sub_0000000143857E40(&nLocal3, &nLocal2));
    for (long long nLocal4 = 0; (unsigned long long)nLocal4 < (unsigned long long)sub_000000014399E930(&pArg1->n148); ++nLocal4)
    {
        *(void**)sub_000000014399C8F0(&pArg1->n148, (void*)nLocal4) = nullptr;
    }
    pArg1->p1E0 = nullptr;
    return pArg1;
}
