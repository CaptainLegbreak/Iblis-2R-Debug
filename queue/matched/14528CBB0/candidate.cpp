// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_145279C30;
struct Object_14528CBB0;
struct Object_14528CBB0_1;
struct Object_14528CBB0_2;
struct Object_14528CBB0_3;
struct Object_14528CBB0_4;
struct Object_14528CBB0_5;
struct Object_14528CBB0_6;
struct Object_14528CBB0_7;
struct Object_14528CBB0_8;
struct Object_14528CBB0_9;
struct Object_14528CBB0_10;
struct Object_14528CBB0_11;
struct Object_14528CBB0
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    char _unk0x40[0x10];
    void* p50;                          // 0x50
    Object_14528CBB0_9* p58;            // 0x58
    char _unk0x60[0xC8];
    unsigned char n128;                 // 0x128
    char _unk0x129[0x37];
    Object_14528CBB0_7* p160;           // 0x160
    unsigned char n168;                 // 0x168
};
struct Object_14528CBB0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned short n50;                 // 0x50
    char _unk0x52[0x6];
    unsigned char n58;                  // 0x58
};
struct Object_14528CBB0_2
{
    long long _unk0x00[5];
};
struct Object_14528CBB0_3
{
    void* _unk0x00[3];
};
struct Object_14528CBB0_4
{
    void* _unk0x00[3];
};
struct Object_14528CBB0_5
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_14528CBB0_6
{
    void* p00;                          // 0x00
};
struct Object_14528CBB0_7
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14528CBB0_8
{
    long long _unk0x00[16];
};
struct Object_14528CBB0_9
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_14528CBB0_10
{
    int n00;                            // 0x00
};
struct Object_14528CBB0_11
{
    void* _unk0x00[3];
};
struct Interface_14528CBB0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(void*, int, unsigned short);
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014047E290(void*, void*);   // 0x000000014047E290
void* sub_000000014055E020(void*);   // 0x000000014055E020
struct Op_sub_0000000140560C10
{
    void* operator[](void*);   // 0x0000000140560C10
};
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_0000000144A52020(void*, void*, void*);   // 0x0000000144A52020
bool sub_00000001450D73F0(void*, void*);   // 0x00000001450D73F0
void* sub_0000000145212D40(void*, void*);   // 0x0000000145212D40
bool sub_0000000145272E00(Object_145279C30*, void*);   // 0x0000000145272E00
void* sub_000000014527FEE0(void*, void*, void*);   // 0x000000014527FEE0
float sub_0000000145281CE0(void*);   // 0x0000000145281CE0
void sub_000000014528E160(void*, void*, void*);   // 0x000000014528E160
unsigned long long sub_00000001452955E0(void*);   // 0x00000001452955E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x000000014528CBB0
void sub_000000014528CBB0(Object_14528CBB0* pArg1, Object_14528CBB0_1* pArg2)
{
    void* pLocal1 = pArg1->p50;
    if (sub_0000000145272E00((Object_145279C30*)pLocal1, &pArg2->n58))
    {
        return;
    }
    void* pLocal2 = &pArg2->n58;
    Object_14528CBB0_2 tLocal3;
    unsigned char nLocal4;
    String_143E5C680(&tLocal3, (void const*)"guid", (unsigned long long)Allocator_143E5C680(&nLocal4));
    Object_14528CBB0_3 tLocal5;
    sub_0000000144A52020(pLocal2, &tLocal5, &tLocal3);
    FreeBuffer(*(Buffer*)(&tLocal3));
    void* pLocal6 = &pArg2->n58;
    Object_14528CBB0_4 tLocal7;
    if (sub_00000001450D73F0(&tLocal5, sub_000000014047E290(pLocal6, &tLocal7)))
    {
        return;
    }
    void* pLocal8 = &pArg1->n168;
    Object_14528CBB0_6* pLocal9 = (Object_14528CBB0_6*)sub_0000000145212D40(pLocal8, &((Object_14528CBB0_5*)sub_0000000144A51FF0(&tLocal5))->n28);
    if (!pLocal9->p00)
    {
        unsigned long long nLocal10 = (unsigned long long)(&pArg1->p160->n01);
        pArg1->p160 = (Object_14528CBB0_7*)nLocal10;
        pLocal9->p00 = (void*)nLocal10;
    }
    void* pLocal11 = (void*)(unsigned long long)sub_00000001452955E0(&pArg1->n128);
    void* pLocal12 = &pArg1->n128;
    Object_14528CBB0_8 tLocal14;
    void* pLocal13 = sub_000000014527FEE0(&tLocal14, pLocal9, pArg2);
    void* pLocal15 = pLocal9->p00;
    sub_000000014528E160(pLocal12, pLocal15, pLocal13);
    sub_0000000145281CE0(&tLocal14);
    void* pLocal16 = &pArg1->p58;
    ((void (*)(void*, void*))pArg1->p58->p20)(pLocal16, pLocal9->p00);
    if (pLocal11 != (void*)sub_00000001452955E0(&pArg1->n128))
    {
        Object_14528CBB0_11 tLocal17;
        ((Interface_14528CBB0*)pArg1->p38)->vf16(&((Object_14528CBB0_5*)sub_0000000144A51FF0(&tLocal5))->n28, ((Object_14528CBB0_10*)sub_000000014055E020((*(Op_sub_0000000140560C10*)(&pArg2->n30))[&tLocal17]))->n00, pArg2->n50);
    }
}
