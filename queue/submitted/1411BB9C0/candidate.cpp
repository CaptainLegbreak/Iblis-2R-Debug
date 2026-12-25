// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14107A2E0;
struct Object_1411BB9C0;
struct Object_1411BB9C0_1;
struct Object_1411BB9C0_2;
struct Object_1411BB9C0_3;
struct Object_1411BB9C0_4;
struct Object_1411BB9C0_5;
struct Object_1411BB9C0_6;
struct Object_1411BB9C0
{
    long long _unk0x00[24];
};
struct Object_1411BB9C0_1
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[3];
};
struct Object_1411BB9C0_2
{
    void* _unk0x00[3];
};
struct Object_1411BB9C0_3
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_1411BB9C0_4
{
    void* _unk0x00[2];
};
struct Object_1411BB9C0_5
{
    long long _unk0x00[3];
};
struct Object_1411BB9C0_6
{
    void* _unk0x00[3];
};

extern char g_000000014ADCF3A8[];   // 0x000000014ADCF3A8
extern char g_000000014ADCF3F0[];   // 0x000000014ADCF3F0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
bool sub_0000000141049160(void*, void*);   // 0x0000000141049160
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_0000000141066B20(void*);   // 0x0000000141066B20
bool sub_00000001410692E0(void*, void*);   // 0x00000001410692E0
void* sub_000000014106B480(void*);   // 0x000000014106B480
void* sub_0000000141079FC0(void*, void*);   // 0x0000000141079FC0
void sub_000000014107A090(void*, void*, void*);   // 0x000000014107A090
void* sub_000000014107A2E0(Object_14107A2E0*, void*, void*);   // 0x000000014107A2E0
void sub_000000014107AF90(void*, void*);   // 0x000000014107AF90
void sub_0000000141274A10(void*, void*);   // 0x0000000141274A10
void sub_00000001412B2080(void*, void*);   // 0x00000001412B2080

// 0x00000001411BB9C0
void* sub_00000001411BB9C0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, g_000000014ADCF3A8);
    unsigned short nLocal3;
    Object_1411BB9C0 tLocal2;
    sub_0000000140354F20(&tLocal2, pArg2, sub_0000000140335370(&nLocal3));
    Object_1411BB9C0_1 tLocal4;
    sub_000000014107A2E0((Object_14107A2E0*)g_000000014ADCF3F0, &tLocal4, &tLocal2);
    void* pLocal5 = &tLocal4;
    FreeBuffer(*(Buffer*)(&tLocal2));
    Object_1411BB9C0_2 tLocal6;
    if (sub_00000001410692E0(pLocal5, sub_0000000141079FC0(g_000000014ADCF3F0, &tLocal6)))
    {
        sub_00000001412B2080(pArg1, 0);
        sub_0000000141066960(&pLocal1);
        return pArg1;
    }
    void* pLocal7 = &((Object_1411BB9C0_3*)sub_000000014106B480(pLocal5))->nB8;
    Object_1411BB9C0_4 tLocal8;
    sub_000000014107AF90(pLocal7, &tLocal8);
    if (sub_0000000141049160(&tLocal8, 0))
    {
        *(Object_1411BB9C0_5*)(&tLocal4.n18) = *(Object_1411BB9C0_5*)pLocal5;
        *(Object_1411BB9C0_5*)(&tLocal4.n30) = *(Object_1411BB9C0_5*)(&tLocal4.n18);
        Object_1411BB9C0_6 tLocal9;
        sub_000000014107A090(g_000000014ADCF3F0, &tLocal9, &tLocal4.n30);
        sub_00000001412B2080(pArg1, 0);
        sub_0000000141066B20(&tLocal8);
        sub_0000000141066960(&pLocal1);
        return pArg1;
    }
    sub_0000000141274A10(pArg1, &tLocal8);
    sub_0000000141066B20(&tLocal8);
    sub_0000000141066960(&pLocal1);
    return pArg1;
}
