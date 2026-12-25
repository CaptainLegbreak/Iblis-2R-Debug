// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1411B2C90;
struct Object_1411B2C90_1;
struct Object_1411B2C90_2;
struct Object_1411B2C90_2
{
    char _unk0x00[0x10];
};
struct Object_1411B2C90_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1411B2C90
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x77];
};
struct Buffer
{
    char _unk0x00[0x10];
};

extern char g_000000014ADCF380[];   // 0x000000014ADCF380
void* sub_00000001403558F0(void*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
float sub_00000001404270D0(void*);   // 0x00000001404270D0
void sub_000000014104C540(void*, void*, int);   // 0x000000014104C540
void* sub_0000000141062FF0(void*, void*);   // 0x0000000141062FF0
void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a destructor, called for a part of the object
void* sub_000000014106B440(void*);   // 0x000000014106B440
void* sub_000000014106F540(void*);   // 0x000000014106F540
void sub_000000014121C1D0(void*);   // 0x000000014121C1D0
bool sub_0000000141384080(void*);   // 0x0000000141384080
void sub_00000001413A2B70(void*, void*);   // 0x00000001413A2B70
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(void*, void*, void*, int);   // 0x0000000141985900

// 0x00000001411B2C90
void sub_00000001411B2C90(void* pArg1, int nArg2)
{
    Object_1411B2C90 tLocal1;
    sub_00000001403558F0(&tLocal1, sub_000000014106F540(sub_000000014106B440(pArg1)));
    tLocal1.nB8 = 200;
    void* pLocal2 = sub_00000001419855E0();
    Buffer tLocal3;
    sub_0000000141985900(pLocal2, &tLocal3, &tLocal1, 0);
    sub_000000014121C1D0(&((Object_1411B2C90_1*)sub_000000014106B440(pArg1))->n08);
    if (sub_0000000141384080(g_000000014ADCF380))
        sub_00000001413A2B70(g_000000014ADCF380, sub_000000014106F540(sub_000000014106B440(pArg1)));
    Object_1411B2C90_2 tLocal4;
    Object_1411B2C90_2* pLocal5 = &tLocal4;
    sub_000000014104C540(sub_0000000141062FF0(pLocal5, pArg1), &tLocal3, nArg2);
    ReleaseBuffer(tLocal3);
    sub_00000001404270D0(&tLocal1);
    sub_0000000141066C60(pArg1);
}
