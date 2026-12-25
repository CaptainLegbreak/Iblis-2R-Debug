// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143672730_1;
struct Object_14367B350_1;
struct Object_143685F90;
struct Object_143686320_1;
struct Object_143689240;
struct Object_14368A9B0_1;
struct Object_14369AE30;
struct Object_1436A8AA0;
struct Object_143689410;
struct Object_143689410_1;
struct Object_143689410_2;
struct Object_143689410_3;
struct Object_143689410_4;
struct Object_143689410
{
    void* p00;                          // 0x00
};
struct Object_143689410_1
{
    int n00;                            // 0x00
    char _unk0x04[0xD4];
    void* pD8;                          // 0xD8
    void* pE0;                          // 0xE0
    Object_143689410_2* pE8;            // 0xE8
    char _unk0xF0[0xB0];
    void* p1A0;                         // 0x1A0
    char _unk0x1A8[0x18];
    Object_143689410_3* p1C0;           // 0x1C0
    char _unk0x1C8[0x598];
    long long a760[117];
    void* pB08;                         // 0xB08
    char _unk0xB10[0x11];
    unsigned char nB21;                 // 0xB21
    char _unk0xB22[0xE];
    void* pB30;                         // 0xB30
    char _unk0xB38[0x1B0];
    unsigned char nCE8;                 // 0xCE8
    char _unk0xCE9[0x1F];
    void* pD08;                         // 0xD08
    void* pD10;                         // 0xD10
    char _unk0xD18[0x8];
    void* pD20;                         // 0xD20
    char _unk0xD28[0x98];
    void* pDC0;                         // 0xDC0
    char _unk0xDC8[0x88];
    void* pE50;                         // 0xE50
    char _unk0xE58[0x58];
    unsigned char nEB0;                 // 0xEB0
    char _unk0xEB1[0x29F];
    void* p1150;                        // 0x1150
    char _unk0x1158[0xC8];
    void* p1220;                        // 0x1220
    void* p1228;                        // 0x1228
    void* p1230;                        // 0x1230
    void* p1238;                        // 0x1238
    void* p1240;                        // 0x1240
    void* p1248;                        // 0x1248
    void* p1250;                        // 0x1250
    void* p1258;                        // 0x1258
    void* p1260;                        // 0x1260
    void* p1268;                        // 0x1268
    char _unk0x1270[0xB];
    unsigned char n127B;                // 0x127B
    char _unk0x127C[0x3C];
    void* p12B8;                        // 0x12B8
    void* p12C0;                        // 0x12C0
};
struct Object_143689410_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_143689410_4
{
    long long _unk0x00[71];
};
struct Object_143689410_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x218];
    Object_143689410_4 a220[1];
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
void sub_0000000143666AD0(void*);   // 0x0000000143666AD0
int sub_0000000143671220(void*, void*);   // 0x0000000143671220
int sub_0000000143671C20(void*);   // 0x0000000143671C20
void sub_0000000143672730(Object_143672730_1*);   // 0x0000000143672730
void sub_0000000143672B20(void*);   // 0x0000000143672B20
int sub_000000014367ADE0(Object_14367B350_1*, unsigned char);   // 0x000000014367ADE0
void sub_000000014367D5C0(void*);   // 0x000000014367D5C0
void sub_000000014367E850(void*);   // 0x000000014367E850
void sub_0000000143685F90(Object_143685F90*);   // 0x0000000143685F90
void sub_0000000143686320(Object_143686320_1*);   // 0x0000000143686320
void sub_0000000143689240(Object_143689240*);   // 0x0000000143689240
int sub_0000000143689DE0(void*);   // 0x0000000143689DE0
void sub_000000014368A9B0(Object_14368A9B0_1*);   // 0x000000014368A9B0
void sub_000000014369A220(char*);   // 0x000000014369A220
void sub_000000014369ABF0(void*, void*, void*);   // 0x000000014369ABF0
void sub_000000014369AE30(Object_14369AE30**);   // 0x000000014369AE30
int sub_00000001436A2080(void*, int, int);   // 0x00000001436A2080
int sub_00000001436A2110(void*, int);   // 0x00000001436A2110
void sub_00000001436A8AA0(Object_1436A8AA0*, void*);   // 0x00000001436A8AA0

// 0x0000000143689410
int sub_0000000143689410(Object_143689410* pArg1)
{
    if (!pArg1 || !pArg1->p00)
    {
        return 0;
    }
    Object_143689410_1* pLocal1 = (Object_143689410_1*)pArg1->p00;
    pArg1->p00 = 0;
    sub_0000000143672730((Object_143672730_1*)pLocal1);
    sub_0000000143672B20(pLocal1);
    void* pLocal2 = pLocal1->pD8;
    if (pLocal2)
    {
        sub_0000000143671220(pLocal1->pD8, pLocal1);
    }
    if (pLocal1->pE0)
    {
        sub_0000000143671C20(pLocal1->pE0);
        pLocal1->pE0 = 0;
    }
    sub_00000001436A8AA0((Object_1436A8AA0*)(&pLocal1->nEB0), 0);
    pLocal1->n00 = 0;
    if (pLocal1->n127B)
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->p1150);
    }
    sub_0000000143689DE0(pLocal1);
    sub_0000000143685F90((Object_143685F90*)pLocal1);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->pD20);
        pLocal1->pD20 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->pDC0);
        pLocal1->pDC0 = 0;
    } while (false);
    sub_0000000143686320((Object_143686320_1*)pLocal1);
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->p1A0);
    pLocal1->p1A0 = 0;
    if (pLocal1->nB21)
    {
        do
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->pB08);
            pLocal1->pB08 = 0;
        } while (false);
        pLocal1->nB21 = 0;
    }
    pLocal1->pB08 = 0;
    sub_000000014368A9B0((Object_14368A9B0_1*)pLocal1);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->pD08);
        pLocal1->pD08 = 0;
    } while (false);
    sub_000000014367E850(&pLocal1->nCE8);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->pD10);
        pLocal1->pD10 = 0;
    } while (false);
    sub_000000014367ADE0((Object_14367B350_1*)pLocal1, 1);
    sub_000000014369ABF0(pLocal1, pLocal1->pB30, (void*)pLocal1->a760[69]);
    sub_000000014369AE30((Object_14369AE30**)(&pLocal1->pB30));
    sub_000000014369A220((char*)pLocal1);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->p12B8);
        pLocal1->p12B8 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->p12C0);
        pLocal1->p12C0 = 0;
    } while (false);
    sub_000000014367D5C0(pLocal1->pE50);
    do
    {
    } while (false);
    if (pLocal1->pE8)
    {
        sub_00000001436A2080(pLocal1, 1, 2);
        --pLocal1->pE8->n08;
        sub_00000001436A2110(pLocal1, 1);
    }
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->p1220);
        pLocal1->p1220 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->p1228);
        pLocal1->p1228 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->p1238);
        pLocal1->p1238 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->p1230);
        pLocal1->p1230 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->p1268);
        pLocal1->p1268 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->p1240);
        pLocal1->p1240 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->p1248);
        pLocal1->p1248 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->p1250);
        pLocal1->p1250 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->p1258);
        pLocal1->p1258 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->p1260);
        pLocal1->p1260 = 0;
    } while (false);
    if (pLocal1->p1C0)
    {
        sub_000000014367E850(&pLocal1->p1C0->a220[0]);
        sub_000000014367E850(&pLocal1->p1C0->a220[1]);
        sub_0000000143666AD0(pLocal1->p1C0->p00);
        do
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->p1C0);
            pLocal1->p1C0 = 0;
        } while (false);
    }
    sub_0000000143689240((Object_143689240*)pLocal1);
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1);
    return 0;
}
