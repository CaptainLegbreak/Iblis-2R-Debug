// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1416D2380;
struct Object_1416054C0;
struct Object_1416054C0_1;
struct Object_1416054C0_2;
struct Object_1416054C0_2;
struct Object_1416054C0_4;
struct Object_1416054C0_5;
struct Object_1416054C0
{
    Object_1416054C0() = default; Object_1416054C0(int);
    int n00;                            // 0x00
    int _unk0x04;
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_1416054C0_1
{
    char _unk0x00[0x658];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x43];
    unsigned char n69C;                 // 0x69C
    char _unk0x69D[0xB3];
    int n750;                           // 0x750
};
struct Object_1416054C0_2
{
    long long _unk0x00[20];
};
struct Object_1416054C0_4
{
    void* _unk0x00[5];
};
struct Object_1416054C0_5
{
    long long _unk0x00[2];
};
struct Interface_1416054C0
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void* vf25(void*);
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_000000014069E380(void*);   // 0x000000014069E380
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
float GetScale_14019F160();   // 0x000000014158F060
int sub_00000001416D2380(void*, Object_1416D2380*, float);   // 0x00000001416D2380

// 0x00000001416054C0
void* sub_00000001416054C0(Object_1416054C0_1* pArg1, void* pArg2)
{
    Object_1416054C0 tLocal1;
    sub_000000014069E3F0(pArg1, &tLocal1);
    if (!pArg1->n69C)
    {
        float fLocal2 = (float)pArg1->n750;
        tLocal1.n00 += (int)(fLocal2 * sub_000000014069E380(pArg1));
        Object_1416054C0_2 tLocal3;
        tLocal3 = *(Object_1416054C0_2*)(&pArg1->n658);
        float fLocal4 = GetScale_14019F160();
        Object_1416054C0_4 tLocal6;
        void* pLocal5 = sub_000000014033DC20(((Interface_1416054C0*)pArg1)->vf25(&tLocal6));
        tLocal1.n08 = sub_00000001416D2380(pLocal5, (Object_1416D2380*)(&tLocal3), fLocal4);
        FreeBuffer(*(Buffer*)(&tLocal6));
    }
    *(Object_1416054C0_5*)pArg2 = *(Object_1416054C0_5*)(&tLocal1);
    return pArg2;
}
