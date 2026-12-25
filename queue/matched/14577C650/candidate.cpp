// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14577C650;
struct Object_14577EAF0;
struct Object_14577C650
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0xA7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x3];
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    char _unk0xCC[0x4];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    int nF8;                                // 0xF8
    int nFC;                                // 0xFC
    unsigned char n100;                     // 0x100
    char _unk0x101[0x7];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x47];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x7];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x6F];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x7];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x7];
    void* p1D8;                             // 0x1D8
    void* p1E0;                             // 0x1E0
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0xF];
    unsigned char n1F8;                     // 0x1F8
    char _unk0x1F9[0xF];
    unsigned char n208;                     // 0x208
    char _unk0x209[0xF];
    unsigned char n218;                     // 0x218
};

extern char g_0000000149494D95[];   // 0x0000000149494D95
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_0000000140A5EF10(int*, int*, void*);   // 0x0000000140A5EF10
void* sub_0000000143EF6B70(void*, void*, void*);   // 0x0000000143EF6B70
void* sub_000000014577DF60(void*);   // 0x000000014577DF60
void* sub_000000014577E030(void*);   // 0x000000014577E030
void* sub_000000014577E100(void*);   // 0x000000014577E100
void* sub_000000014577E1D0(void*);   // 0x000000014577E1D0
void* sub_000000014577E4F0(void*);   // 0x000000014577E4F0
void* sub_000000014577EAF0(Object_14577EAF0*);   // 0x000000014577EAF0
void* sub_0000000145A05BF0(void*);   // 0x0000000145A05BF0

// 0x000000014577C650
void* sub_000000014577C650(Object_14577C650* pArg1)
{
    pArg1->n00 = 1;
    pArg1->n01 = 1;
    pArg1->n04 = 5;
    pArg1->n08 = 1000;
    pArg1->n0C = 1;
    sub_0000000145A05BF0(&pArg1->n10);
    pArg1->nB8 = 1;
    pArg1->nBC = 5;
    pArg1->nC0 = 2;
    pArg1->nC4 = 0x1388;
    pArg1->nC8 = 7;
    void* pLocal1 = &pArg1->nD0;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)g_0000000149494D95, (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->nF8 = 0;
    pArg1->nFC = 0;
    pArg1->n100 = 1;
    sub_000000014577E4F0(&pArg1->n108);
    pArg1->n150 = 0;
    sub_000000014577EAF0((Object_14577EAF0*)(&pArg1->n158));
    void* pLocal3 = &pArg1->n1C8;
    int nLocal4 = 5;
    int nLocal5;
    sub_0000000143EF6B70(pLocal3, sub_0000000140A5EF10(&nLocal5, &nLocal4, nullptr), nullptr);
    pArg1->n1D0 = 0;
    pArg1->p1D8 = (void*)0x2710;
    pArg1->p1E0 = (void*)0xC350;
    sub_000000014577E030(&pArg1->n1E8);
    sub_000000014577DF60(&pArg1->n1F8);
    sub_000000014577E100(&pArg1->n208);
    sub_000000014577E1D0(&pArg1->n218);
    return pArg1;
}
