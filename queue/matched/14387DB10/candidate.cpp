// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140590EC0;
struct Object_14387DB10;
struct Object_14387DB10_1;
struct Object_143918620;
struct Object_14391E100;
struct Object_14387DB10_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14387DB10
{
    char _unk0x00;
};
struct Object_14391E100
{
    void* _unk0x00[2];
};
struct Object_140590EC0
{
    void* _unk0x00[2];
};

void* sub_0000000140590760(void*, void*, void*);   // 0x0000000140590760
void sub_0000000140590EC0(Object_140590EC0*);   // 0x0000000140590EC0
void sub_0000000140592340(void**);   // 0x0000000140592340
void* sub_000000014382FA30(void*);   // 0x000000014382FA30
void* sub_000000014382FAF0(void*);   // 0x000000014382FAF0
void* sub_0000000143844400(void*, void*);   // 0x0000000143844400
void sub_0000000143844E50(void*, void*, unsigned char);   // 0x0000000143844E50
void* sub_000000014387D820(void*, unsigned char, void*, void*, void*);   // 0x000000014387D820
void* sub_00000001439153F0(void*);   // 0x00000001439153F0
void* sub_0000000143915F70(void*, void*, void*);   // 0x0000000143915F70
void sub_0000000143918620(Object_143918620*);   // 0x0000000143918620
void sub_000000014391E100(Object_14391E100*);   // 0x000000014391E100
void* sub_0000000143920E60(void*, void*);   // 0x0000000143920E60

// 0x000000014387DB10
void* sub_000000014387DB10(Object_14387DB10_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001439153F0(pArg3);
    unsigned char nLocal2;
    Object_14387DB10 tLocal3;
    unsigned char nLocal4;
    sub_000000014387D820(&pArg1->n00, nLocal2, sub_0000000143920E60(pArg2, &nLocal4), &tLocal3, pLocal1);
    unsigned char nLocal5;
    sub_0000000143844400(&nLocal5, sub_000000014382FAF0(pArg1));
    void* pLocal6 = &nLocal5;
    void* pLocal7 = sub_000000014382FA30(pArg1);
    Object_140590EC0 tLocal8;
    sub_0000000140590760(&tLocal8, pLocal6, pLocal7);
    Object_14391E100 tLocal9;
    sub_0000000143915F70(&tLocal9, sub_000000014382FAF0(pArg1), pLocal7);
    unsigned char nLocal10;
    sub_0000000143844E50(pArg1, pArg2, nLocal10);
    sub_000000014391E100(&tLocal9);
    sub_0000000140592340((void**)(&tLocal8));
    sub_0000000143918620((Object_143918620*)(&tLocal9));
    sub_0000000140590EC0(&tLocal8);
    return pArg1;
}
