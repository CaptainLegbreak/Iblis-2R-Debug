// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145187F00_1;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145187F00_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    int nF0;                                // 0xF0
    char _unk0xF4[0x4];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x27];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x27];
    unsigned char n148;                     // 0x148
    char _unk0x149[0xF];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x1F];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x1F];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x1F];
    void* p1B8;                             // 0x1B8
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x1F];
    void* p1E0;                             // 0x1E0
};

extern char g_00000001493945EF[];   // 0x00000001493945EF
extern char g_0000000149394641[];   // 0x0000000149394641
extern char g_0000000149394642[];   // 0x0000000149394642
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001450C1840(void*, void*, void*, void*);   // 0x00000001450C1840
void sub_00000001450C2CE0(void*, void*, unsigned char, void*);   // 0x00000001450C2CE0
void sub_0000000145187F00(Object_145187F00_1*);   // 0x0000000145187F00
void* sub_0000000145190C90(void*);   // 0x0000000145190C90
void* sub_0000000145190D30(void*);   // 0x0000000145190D30
void* sub_0000000145190F10(void*);   // 0x0000000145190F10
void* sub_0000000145190F60(void*);   // 0x0000000145190F60
void* sub_0000000145191470(void*);   // 0x0000000145191470
void* sub_00000001451917E0(void*);   // 0x00000001451917E0
void* sub_0000000145191DB0(void*);   // 0x0000000145191DB0
void* sub_0000000145191EA0(void*);   // 0x0000000145191EA0
void* sub_0000000145191F40(void*);   // 0x0000000145191F40
void* sub_0000000145191F90(void*);   // 0x0000000145191F90
void* sub_0000000145191FE0(void*);   // 0x0000000145191FE0

// 0x0000000145186050
void* sub_0000000145186050(Object_145187F00_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    sub_0000000145191470(&pArg1->n18);
    void* pLocal1 = &pArg1->n28;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)g_00000001493945EF, (unsigned long long)sub_0000000140335370(&nLocal3));
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"Http.MaxPostSize", (unsigned long long)sub_0000000140335370(&nLocal5));
    sub_00000001450C1840(pLocal1, &tLocal4, (void*)0x200000, &tLocal2);
    FreeBuffer(tLocal4);
    FreeBuffer(tLocal2);
    void* pLocal6 = &pArg1->n38;
    Buffer tLocal7;
    unsigned char nLocal8;
    sub_00000001403353E0(&tLocal7, (void const*)g_0000000149394641, (unsigned long long)sub_0000000140335370(&nLocal8));
    Buffer tLocal9;
    unsigned char nLocal10;
    sub_00000001403353E0(&tLocal9, (void const*)"WebSocket.EnablePingCheck", (unsigned long long)sub_0000000140335370(&nLocal10));
    sub_00000001450C2CE0(pLocal6, &tLocal9, 1, &tLocal7);
    FreeBuffer(tLocal9);
    FreeBuffer(tLocal7);
    void* pLocal11 = &pArg1->n48;
    Buffer tLocal12;
    unsigned char nLocal13;
    sub_00000001403353E0(&tLocal12, (void const*)g_0000000149394642, (unsigned long long)sub_0000000140335370(&nLocal13));
    Buffer tLocal14;
    unsigned char nLocal15;
    sub_00000001403353E0(&tLocal14, (void const*)"Http.MaxPendingWriteSize", (unsigned long long)sub_0000000140335370(&nLocal15));
    sub_00000001450C1840(pLocal11, &tLocal14, (void*)0x6400000, &tLocal12);
    FreeBuffer(tLocal14);
    FreeBuffer(tLocal12);
    sub_0000000145190F60(&pArg1->n58);
    sub_0000000145190C90(&pArg1->n80);
    sub_0000000145190D30(&pArg1->nA8);
    sub_0000000145191FE0(&pArg1->nD0);
    pArg1->nF0 = 1;
    InlineString16(&pArg1->nF8);
    sub_0000000145190F10(&pArg1->n120);
    sub_00000001451917E0(&pArg1->n148);
    sub_0000000145191EA0(&pArg1->n158);
    sub_0000000145191F40(&pArg1->n178);
    sub_0000000145191DB0(&pArg1->n198);
    pArg1->p1B8 = nullptr;
    sub_0000000145191F90(&pArg1->n1C0);
    pArg1->p1E0 = nullptr;
    sub_0000000145187F00(pArg1);
    return pArg1;
}
