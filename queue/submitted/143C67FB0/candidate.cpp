// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C67050;
struct Object_143C67A90;
struct Object_143C67B90;
struct Object_143C67BB0;
struct Object_143C67BF0;
struct Object_143C67FB0;
struct Object_143C691A0;
struct Object_143C691A0_1;
struct Object_143C67FB0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
    char _unk0x91[0x3];
    int n94;                                // 0x94
    unsigned char n98;                      // 0x98
    unsigned char n99;                      // 0x99
    unsigned char n9A;                      // 0x9A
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
float sub_0000000140F82350(void*);   // 0x0000000140F82350
void* sub_0000000143C67050(Object_143C67050*, unsigned char);   // 0x0000000143C67050
void* sub_0000000143C67A60(void*, void*);   // 0x0000000143C67A60
void* sub_0000000143C67A90(Object_143C67A90*, void*);   // 0x0000000143C67A90
void sub_0000000143C67B00(void*, int, int);   // 0x0000000143C67B00
void sub_0000000143C67B90(Object_143C67B90*, int);   // 0x0000000143C67B90
void sub_0000000143C67BB0(Object_143C67BB0*, unsigned char);   // 0x0000000143C67BB0
void sub_0000000143C67BF0(Object_143C67BF0*, unsigned char);   // 0x0000000143C67BF0
void* sub_0000000143C691A0(Object_143C691A0*, Object_143C691A0_1*);   // 0x0000000143C691A0

// 0x0000000143C67FB0
void* sub_0000000143C67FB0(Object_143C691A0* pArg1, Object_143C67FB0* pArg2)
{
    Object_143C67050 tLocal1;
    sub_0000000143C67050(&tLocal1, pArg2->n99);
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_000000014033DC20(&pArg2->n38);
    Buffer tLocal5;
    sub_00000001403353E0(&tLocal5, (void const*)pLocal4, (unsigned long long)pLocal3);
    sub_0000000143C67A60(&tLocal1, &tLocal5);
    FreeBuffer(tLocal5);
    unsigned char nLocal6;
    void* pLocal7 = sub_0000000140335370(&nLocal6);
    void* pLocal8 = sub_000000014033DC20(&pArg2->n60);
    Buffer tLocal9;
    sub_00000001403353E0(&tLocal9, (void const*)pLocal8, (unsigned long long)pLocal7);
    sub_0000000143C67A90((Object_143C67A90*)(&tLocal1), &tLocal9);
    FreeBuffer(tLocal9);
    tLocal1.bF3 = !pArg2->n90;
    sub_0000000143C67B90((Object_143C67B90*)(&tLocal1), pArg2->n94);
    sub_0000000143C67BB0((Object_143C67BB0*)(&tLocal1), pArg2->n98);
    sub_0000000143C67BF0((Object_143C67BF0*)(&tLocal1), pArg2->n9A);
    sub_0000000143C67B00(&tLocal1, pArg2->n88, pArg2->n8C == 0 ? 99 : pArg2->n8C);
    sub_0000000143C691A0(pArg1, (Object_143C691A0_1*)(&tLocal1));
    sub_0000000140F82350(&tLocal1);
    return pArg1;
}
