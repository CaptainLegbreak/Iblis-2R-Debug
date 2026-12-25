// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14448CFC0;
struct Object_14448CFC0_1;
struct Object_14448CFC0_2;
struct Object_14448CFC0_3;
struct Object_14448CFC0_4;
struct Object_14448CFC0_5;
struct Object_14448CFC0_6;
struct Object_14448CFC0_7;
struct Object_14448CFC0_8;
struct Object_14448CFC0_1
{
    long long _unk0x00[11];
};
struct Object_14448CFC0_2
{
    long long _unk0x00[7];
};
struct Object_14448CFC0
{
    char _unk0x00[0x748];
    Object_14448CFC0_1 a748[26];
    char _unk0x1038[0x48];
    unsigned char n1080;                // 0x1080
    char _unk0x1081[0x85F];
    Object_14448CFC0_2 a18E0[25];
    char _unk0x1E58[0x18];
    int n1E70;                          // 0x1E70
};
struct Object_14448CFC0_3
{
    void* p00;                          // 0x00
};
struct Object_14448CFC0_4
{
    char _unk0x00[0x48];
    Object_14448CFC0_3* p48;            // 0x48
    int n50;                            // 0x50
    int n54;                            // 0x54
};
struct Object_14448CFC0_5
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x24];
    void* p38;                          // 0x38
};
struct Object_14448CFC0_6
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_14448CFC0_7
{
    char _unk0x00[0xE18];
    void* pE18;                         // 0xE18
};
struct Object_14448CFC0_8
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};

extern char g_000000014B8A1540[];   // 0x000000014B8A1540
// iblis: differs only its bytes are used here

// 0x000000014448CFC0
void sub_000000014448CFC0(void* pArg1, Object_14448CFC0* pArg2, Object_14448CFC0_5* pArg3, void* pArg4, Object_14448CFC0_8* pArg5, void* pArg6, int nArg7)
{
    Object_14448CFC0_7* pLocal1 = (Object_14448CFC0_7*)(&pArg2->n1080);
    Object_14448CFC0_4* pLocal2 = (Object_14448CFC0_4*)(&pArg2->a748[0]);
    Object_14448CFC0_6* pLocal3 = (Object_14448CFC0_6*)(&pArg2->a18E0[0]);
    void* pLocal4 = (char*)pLocal2->p48->p00 + pLocal2->n50;
    int nLocal5 = pLocal2->n54;
    int nLocal6 = pArg3->n10;
    int nLocal7 = pArg2->n1E70;
    void* pLocal8 = (char*)(&((char*)pArg3->p38)[nArg7]) + pLocal3->n20;
    ((void (*)(void*, int, void*, int, void*))((void*)(*(long long*)g_000000014B8A1540)))(pLocal4, nLocal5, pLocal8, nLocal6, pArg4);
    pLocal1->pE18 = (char*)pArg5->p38 + nArg7;
    void* pLocal9 = (char*)pLocal1->pE18 + pLocal3->n20;
    ((void (*)(void*, int, void*, int, void*))((void*)(*(long long*)g_000000014B8A1540)))(pLocal4, nLocal5, pLocal9, nLocal7, pArg6);
}
