// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14578F7F0;
struct Object_145158750;
struct Object_145158750_1;
struct Object_145158750_2;
struct Object_145158750_3;
struct Object_145158750_4;
struct Object_145158750_5;
struct Object_145158750
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_145158750_1
{
    Object_145158750* p00;              // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_145158750_2
{
    void* _unk0x00[2];
};
struct Object_145158750_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x1F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x17];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x27];
    int n118;                           // 0x118
    char _unk0x11C[0x2C];
    unsigned char n148;                 // 0x148
    char _unk0x149[0x1F];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x57];
};
struct Object_145158750_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    int n48;                            // 0x48
};
struct Object_145158750_5
{
    long long _unk0x00[3];
};

struct Object_1412B4C60
{
    ~Object_1412B4C60();   // 0x0000000145157DA0
    void* _unk0x00[1];
};
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140474AA0(void*);   // 0x0000000140474AA0
void sub_00000001437305D0(void*);   // 0x00000001437305D0
void sub_0000000145153D10(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000145153D10
void sub_0000000145157880(void*);   // 0x0000000145157880
void sub_0000000145157C20(void*);   // 0x0000000145157C20
void sub_0000000145158280(void*, void*);   // 0x0000000145158280
bool sub_0000000145158320(void*);   // 0x0000000145158320
void* sub_0000000145158480(void*);   // 0x0000000145158480
void sub_0000000145158D80(void*, void*);   // 0x0000000145158D80
void* sub_000000014515C280(void*, void*);   // 0x000000014515C280
void* sub_000000014515C480(void*, void*);   // 0x000000014515C480
void* sub_000000014515CCD0(void*, void*);   // 0x000000014515CCD0
void* sub_000000014578F7F0(Object_14578F7F0*);   // 0x000000014578F7F0

// 0x0000000145158750
void sub_0000000145158750(Object_145158750_1* pArg1, unsigned char nArg2, Object_145158750_4* pArg3)
{
    sub_00000001437305D0(&nArg2);
    --pArg1->p00->n08;
    void* pLocal1 = &pArg1->n08;
    Object_145158750_2 tLocal2;
    sub_000000014515CCD0(pLocal1, &tLocal2);
    if (!sub_0000000145158320(&tLocal2))
    {
        sub_0000000145157880(&tLocal2);
        return;
    }
    Object_145158750_3 tLocal3;
    sub_000000014578F7F0((Object_14578F7F0*)(&tLocal3.nF0));
    tLocal3.n118 = pArg3->n48;
    unsigned char nLocal5;
    void* pLocal4 = sub_0000000140474AA0(&nLocal5);
    void* pLocal6 = &pArg3->n28;
    *(Object_145158750_5*)(&tLocal3.n20) = *(Object_145158750_5*)sub_000000014515C480(pLocal6, &tLocal3.nC0);
    *(Object_145158750_5*)(&tLocal3.n50) = *(Object_145158750_5*)(&tLocal3.n20);
    void* pLocal7 = &pArg3->n28;
    *(Object_145158750_5*)(&tLocal3.n38) = *(Object_145158750_5*)sub_000000014515C280(pLocal7, &tLocal3.nD8);
    *(Object_145158750_5*)(&tLocal3.n68) = *(Object_145158750_5*)(&tLocal3.n38);
    *(Object_145158750_5*)(&tLocal3.n80) = *(Object_145158750_5*)(&tLocal3.n50);
    *(Object_145158750_5*)(&tLocal3.nA0) = *(Object_145158750_5*)(&tLocal3.n68);
    unsigned char nLocal8;
    unsigned char nLocal9;
    sub_0000000145153D10(&tLocal3, &tLocal3.nA0, &tLocal3.n80, (void*)8, &nLocal8, &nLocal9, pLocal4);
    sub_0000000145158280(&tLocal3.n148, &tLocal3);
    sub_0000000145157C20(&tLocal3);
    Erase(&tLocal3.n168, &pArg3->n00);
    void* pLocal10 = sub_0000000145158480(&tLocal2);
    sub_0000000145158D80(pLocal10, &tLocal3.nF0);
    ((Object_1412B4C60*)(&tLocal3.nF0))->Object_1412B4C60::~Object_1412B4C60();
    sub_0000000145157880(&tLocal2);
}
