// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FAA970;
struct Object_140FAA970_1;
struct Object_140FAA970_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* p10;                              // 0x10
    short n18;                              // 0x18
    unsigned char n1A;                      // 0x1A
    char _unk0x1B;
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    char _unk0x29;
    short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1];
};
struct Object_140FAA970
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x111];
    unsigned char n121;                     // 0x121
    short n122;                             // 0x122
    unsigned char n124;                     // 0x124
};

extern char g_000000014A89EFA0[];   // 0x000000014A89EFA0
extern char g_000000014A89EFD8[];   // 0x000000014A89EFD8
extern char g_000000014A89F070[];   // 0x000000014A89F070
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000140FAA920(void*);   // 0x0000000140FAA920
int sub_0000000140FAF8A0(void*, void*);   // 0x0000000140FAF8A0
void sub_0000000143C64720(void*);   // 0x0000000143C64720

// 0x0000000140FAA970
void* sub_0000000140FAA970(void* pArg1)
{
    Object_140FAA970* pLocal1 = (Object_140FAA970*)sub_0000000140F53D60();
    int nLocal2 = 0;
    int nLocal3 = 0;
    Object_140FAA970_1 tLocal4;
    tLocal4.p00 = pLocal1->p08;
    tLocal4.n08 = nLocal3;
    tLocal4.p10 = sub_000000014033DC20(g_000000014A89EFD8);
    tLocal4.n18 = pLocal1->n122;
    tLocal4.n1A = pLocal1->n121;
    tLocal4.n1C = *(int*)sub_00000001405628F0(g_000000014A89EFA0);
    tLocal4.n20 = nLocal2;
    int nLocal5 = -1;
    tLocal4.n24 = sub_0000000140FAF8A0(g_000000014A89F070, &nLocal5);
    tLocal4.n28 = pLocal1->n124;
    sub_0000000143C64720(&tLocal4);
    return sub_0000000140FAA920(pArg1);
}
