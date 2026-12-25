// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415DAAE0;
struct Object_14401F760;
struct Object_14401F7B0;
struct Object_14401F7B0_1;
struct Object_14401F7B0_2;
struct Object_14401F7B0_3;
struct Object_14401F7B0_4;
struct alignas(8) Object_14401F7B0
{
    long long _unk0x00[8];
};
struct Object_14401F7B0_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    unsigned short n18;                 // 0x18
    unsigned char n1A;                  // 0x1A
    unsigned char _unk0x1B;
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
};
struct Object_14401F7B0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x111];
    unsigned char n121;                 // 0x121
    unsigned short n122;                // 0x122
    unsigned char n124;                 // 0x124
};
struct Object_14401F7B0_3
{
    int n00;                            // 0x00
};
struct Object_14401F7B0_4
{
    char _unk0x00[0x228];
    void* p228;                         // 0x228
    char _unk0x230[0x268];
    void* p498;                         // 0x498
};

extern char g_00000001489EACD2[];   // 0x00000001489EACD2
extern char g_000000014B84DBF8[];   // 0x000000014B84DBF8
extern char g_000000014B84DC30[];   // 0x000000014B84DC30
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
void* sub_0000000140F53D60();   // 0x0000000140F53D60
int sub_0000000140FAF8A0(void*, void*);   // 0x0000000140FAF8A0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_0000000143C64720(void*);   // 0x0000000143C64720
void sub_000000014401F760(Object_14401F760*);   // 0x000000014401F760
bool sub_0000000144020130(void*, char*, void*);   // 0x0000000144020130

// 0x000000014401F7B0
void sub_000000014401F7B0(Object_14401F7B0_4* pArg1)
{
    Object_14401F7B0_2* pLocal1 = (Object_14401F7B0_2*)sub_0000000140F53D60();
    int nLocal2 = 0;
    int nLocal3 = 0;
    Object_14401F7B0 tLocal5;
    unsigned char nLocal4 = (unsigned char)sub_0000000144020130(pArg1, (char*)(&tLocal5), (void*)61);
    Object_14401F7B0_1 tLocal6;
    tLocal6.p00 = pLocal1->p08;
    tLocal6.n08 = nLocal3;
    tLocal6.p10 = nLocal4 ? (void*)(&tLocal5) : (void*)g_00000001489EACD2;
    tLocal6.n18 = pLocal1->n122;
    tLocal6.n1A = pLocal1->n121;
    tLocal6.n1C = 1 << ((Object_14401F7B0_3*)sub_00000001405628F0(g_000000014B84DC30))->n00;
    tLocal6.n20 = nLocal2;
    int nLocal7 = -1;
    tLocal6.n24 = sub_0000000140FAF8A0(g_000000014B84DBF8, &nLocal7);
    tLocal6.n28 = pLocal1->n124;
    sub_0000000143C64720(&tLocal6);
    sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p228);
    sub_000000014401F760((Object_14401F760*)pArg1);
    pArg1->p498 = 0;
}
