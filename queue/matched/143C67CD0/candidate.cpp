// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C67050;
struct Object_143C67A90;
struct Object_143C67B90;
struct Object_143C67BB0;
struct Object_143C67BF0;
struct Object_143C67C10;
struct Object_143C67C30;
struct Object_143C67C50;
struct Object_143C67C70;
struct Object_143C67C90;
struct Object_143C67CD0;
struct Object_143C691A0;
struct Object_143C691A0_1;
struct Object_143C67CD0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x57];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x187];
    int n220;                               // 0x220
    short n224;                             // 0x224
    char _unk0x226[0x2];
    int n228;                               // 0x228
    int n22C;                               // 0x22C
    unsigned char n230;                     // 0x230
    unsigned char n231;                     // 0x231
    char _unk0x232[0x1];
    unsigned char n233;                     // 0x233
    unsigned char n234;                     // 0x234
    unsigned char n235;                     // 0x235
    unsigned char n236;                     // 0x236
    unsigned char n237;                     // 0x237
    char _unk0x238[0x11C];
    unsigned char n354;                     // 0x354
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143C67050
{
    char _unk0x00[0xF3];
    bool bF3;                               // 0xF3
    char _unk0xF4[0xC];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_000000014038FF30(unsigned short);   // 0x000000014038FF30
bool sub_0000000140ADECA0(unsigned short);   // 0x0000000140ADECA0
float sub_0000000140F82350(void*);   // 0x0000000140F82350
int sub_0000000143C600B0(unsigned short, unsigned int, unsigned char);   // 0x0000000143C600B0
void* sub_0000000143C67050(Object_143C67050*, unsigned char);   // 0x0000000143C67050
void* sub_0000000143C67A60(void*, void*);   // 0x0000000143C67A60
void* sub_0000000143C67A90(Object_143C67A90*, void*);   // 0x0000000143C67A90
void sub_0000000143C67B00(void*, int, int);   // 0x0000000143C67B00
void sub_0000000143C67B90(Object_143C67B90*, int);   // 0x0000000143C67B90
void sub_0000000143C67BB0(Object_143C67BB0*, unsigned char);   // 0x0000000143C67BB0
void sub_0000000143C67BF0(Object_143C67BF0*, unsigned char);   // 0x0000000143C67BF0
void sub_0000000143C67C10(Object_143C67C10*, unsigned char);   // 0x0000000143C67C10
void sub_0000000143C67C30(Object_143C67C30*, unsigned char);   // 0x0000000143C67C30
void sub_0000000143C67C50(Object_143C67C50*, unsigned char);   // 0x0000000143C67C50
void sub_0000000143C67C70(Object_143C67C70*, int);   // 0x0000000143C67C70
void sub_0000000143C67C90(Object_143C67C90*, unsigned char);   // 0x0000000143C67C90
void* sub_0000000143C691A0(Object_143C691A0*, Object_143C691A0_1*);   // 0x0000000143C691A0

// 0x0000000143C67CD0
void* sub_0000000143C67CD0(Object_143C691A0* pArg1, Object_143C67CD0* pArg2)
{
    Object_143C67050 tLocal1;
    sub_0000000143C67050(&tLocal1, pArg2->n354);
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_000000014033DC20(&pArg2->n40);
    Buffer tLocal5;
    sub_00000001403353E0(&tLocal5, (void const*)pLocal4, (unsigned long long)pLocal3);
    sub_0000000143C67A60(&tLocal1, &tLocal5);
    FreeBuffer(tLocal5);
    unsigned char nLocal6;
    void* pLocal7 = sub_0000000140335370(&nLocal6);
    void* pLocal8 = sub_000000014033DC20(&pArg2->n98);
    Buffer tLocal9;
    sub_00000001403353E0(&tLocal9, (void const*)pLocal8, (unsigned long long)pLocal7);
    sub_0000000143C67A90((Object_143C67A90*)(&tLocal1), &tLocal9);
    FreeBuffer(tLocal9);
    tLocal1.bF3 = !pArg2->n233;
    sub_0000000143C67B90((Object_143C67B90*)(&tLocal1), sub_0000000143C600B0(pArg2->n224, pArg2->n220, pArg2->n354));
    sub_0000000143C67BB0((Object_143C67BB0*)(&tLocal1), sub_0000000140ADECA0(pArg2->n224));
    sub_0000000143C67BF0((Object_143C67BF0*)(&tLocal1), sub_000000014038FF30(pArg2->n224));
    sub_0000000143C67C10((Object_143C67C10*)(&tLocal1), pArg2->n234);
    sub_0000000143C67C30((Object_143C67C30*)(&tLocal1), pArg2->n235);
    sub_0000000143C67C50((Object_143C67C50*)(&tLocal1), pArg2->n236);
    sub_0000000143C67C90((Object_143C67C90*)(&tLocal1), pArg2->n237);
    if (pArg2->n230)
        sub_0000000143C67B00(&tLocal1, pArg2->n231 - pArg2->n22C, pArg2->n231 + pArg2->n22C);
    sub_0000000143C67C70((Object_143C67C70*)(&tLocal1), pArg2->n228);
    sub_0000000143C691A0(pArg1, (Object_143C691A0_1*)(&tLocal1));
    sub_0000000140F82350(&tLocal1);
    return pArg1;
}
