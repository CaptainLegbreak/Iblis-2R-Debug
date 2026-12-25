// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2ClientGlobalsStrc;
struct Object_140356B90;
struct Object_14400C130;
struct Object_14400C130_1;
struct Object_14400D490;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_14400C130_1
{
    char _unk0x00[0x10];
    unsigned long long n10;                 // 0x10
    char _unk0x18[0x18];
    void* p30;                              // 0x30
};
struct Object_14400C130
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_14400C130_1* p08;                // 0x08
    unsigned char n10;                      // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x658];
    unsigned char n658;                     // 0x658
};

extern long long g_000000014A890FE0;   // 0x000000014A890FE0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000140F51880();   // 0x0000000140F51880
void* sub_0000000140F6A800(int);   // 0x0000000140F6A800
void* sub_0000000140FA2130(void*, void*);   // 0x0000000140FA2130
void sub_000000014158EC70();   // 0x000000014158EC70
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
int sub_0000000143C65BE0();   // 0x0000000143C65BE0
void* sub_0000000143E6EC60(void*);   // 0x0000000143E6EC60
void sub_0000000143E85290(void*, void*, void*);   // 0x0000000143E85290
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144003F80(void*);   // 0x0000000144003F80
void* sub_00000001440069C0();   // 0x00000001440069C0
void* sub_0000000144009BA0(void*);   // 0x0000000144009BA0
float sub_000000014400D490(Object_14400D490*);   // 0x000000014400D490
void* sub_000000014400E500(void*);   // 0x000000014400E500
void* sub_000000014400E590(void*);   // 0x000000014400E590
void* sub_000000014400E620(void*, void*, void*);   // 0x000000014400E620

// 0x000000014400C130
void sub_000000014400C130(Object_14400C130* pArg1)
{
    if (pArg1->n00)
    {
        Object_14400C130_1* pLocal1 = pArg1->p08;
        Object_14400D490* pLocal2 = (Object_14400D490*)sub_00000001440069C0();
        void* pLocal3 = sub_0000000143E6EC60(pLocal2);
        void* pLocal4 = sub_000000014400E500(pLocal3);
        Buffer tLocal5;
        void* pLocal6 = sub_000000014376FAD0(&tLocal5, pLocal1->p30);
        sub_0000000140FA2130(pLocal4, pLocal6);
        FreeBuffer(tLocal5);
        void* pLocal7 = sub_000000014400E500(pLocal3);
        void* pLocal8 = sub_000000014400E590(pLocal3);
        sub_0000000143E85290(pLocal8, pLocal7, nullptr);
        sub_000000014400D490(pLocal2);
        GetGlobalInitParams()->n658 = 1;
        void* pLocal9 = sub_0000000144009BA0((void*)"CharacterCreatePanel");
        if (pLocal9)
            sub_0000000144003F80(pLocal9);
        sub_000000014158EC70();
        return;
    }
    Buffer tLocal10;
    D2Value1414FAA90Strc(&tLocal10, &pArg1->n10);
    int nLocal11 = (int)(pArg1->p08->n10 >> 32);
    int nLocal12 = (int)(pArg1->p08->n10 & 0xFFFF);
    if (nLocal11 == 3 && nLocal12 == 96)
    {
        long long nLocal13 = (long long)sub_0000000140F6A800(0);
        g_000000014A890FE0 = nLocal13 - (unsigned long long)(unsigned int)sub_0000000143C65BE0();
        sub_000000014158EC70();
        Buffer tLocal14;
        sub_000000014400E620(&tLocal10, (void*)"24", sub_000000014376FAD0(&tLocal14, sub_0000000140F51880()));
        FreeBuffer(tLocal14);
    }
    Object_140356B90 tLocal15;
    sub_0000000140385CB0(&tLocal15);
    sub_0000000141590370(sub_000000014033DC20(&tLocal10), sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strOk")), &tLocal15, 0);
    sub_0000000140356B90(&tLocal15);
    FreeBuffer(tLocal10);
}
