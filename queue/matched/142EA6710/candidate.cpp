// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14046CED0_1;
struct Object_1413AF100;
struct Object_142EA7E40;
struct Object_142EA7F00;
struct Object_142EA6710;
struct Object_142EA6710_1;
struct Object_142EA6710_2;
struct Object_142EA6710_3;
struct Object_142EA6710_4;
struct Object_142EA6710_5;
struct Object_142EA6710_6;
struct Object_142EA6710_7;
struct Object_142EA6710_8;
struct Object_142EA6710_9;
struct Object_142EA6710
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    float f1C;                          // 0x1C
    char _unk0x20[0x8];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    char _unk0x38[0x8];
    int n40;                            // 0x40
    int n44;                            // 0x44
    char _unk0x48[0x1];
    unsigned char n49;                  // 0x49
};
struct Object_142EA6710_1
{
    Object_142EA6710_1() = default; Object_142EA6710_1(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_142EA6710_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    int n1C;                            // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
};
struct Object_142EA6710_3
{
    int n00;                            // 0x00
};
struct Object_142EA6710_4
{
    int _unk0x00[1];
};
struct Object_142EA6710_5
{
    int _unk0x00[3];
};
struct Object_142EA6710_6
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x9F8];
    unsigned char nA08;                 // 0xA08
};
struct Object_142EA6710_7
{
    Object_142EA6710_6* p00;            // 0x00
};
struct Object_142EA6710_8
{
    unsigned char n00;                  // 0x00
};
struct Object_142EA6710_9
{
    int n00;                            // 0x00
};

float sub_0000000140420FB0(float);   // 0x0000000140420FB0
Object_142EA6710_5 sub_000000014046CED0(Object_14046CED0_1*, float);   // 0x000000014046CED0
// iblis: differs it hands back a struct
float sub_0000000140535100(float);   // 0x0000000140535100
float sub_00000001405EF1F0(float);   // 0x00000001405EF1F0
void* sub_00000001413AF100(void*, Object_1413AF100*);   // 0x00000001413AF100
void sub_0000000142E94A60(void*, void*);   // 0x0000000142E94A60
void* sub_0000000142E9EDE0(void*, int);   // 0x0000000142E9EDE0
void sub_0000000142EA7E40(Object_142EA7E40*, void*);   // 0x0000000142EA7E40
void* sub_0000000142EA7F00(void*, Object_142EA7F00*);   // 0x0000000142EA7F00

// 0x0000000142EA6710
bool sub_0000000142EA6710(Object_142EA6710_7* pArg1, int nArg2, Object_142EA6710_2* pArg3, Object_142EA6710* pArg4)
{
    pArg4->n40 = nArg2;
    Object_142EA6710_1 tLocal1;
    tLocal1.f04 = pArg3->f10;
    tLocal1.f08 = pArg3->f10;
    *(Object_142EA6710_4*)&pArg4->n2C = *(Object_142EA6710_4*)&((Object_142EA6710_3*)sub_0000000142EA7F00(&tLocal1.n14, (Object_142EA7F00*)(&tLocal1.f04)))->n00;
    pArg4->f34 = sub_0000000140420FB0(sub_0000000140535100(pArg3->f10) * 0.5f);
    tLocal1.f00 = pArg3->f0C / (6.28318548f * (1.0f - sub_00000001405EF1F0(sub_0000000140535100(pArg3->f10) * 0.5f)));
    pArg4->f0C = tLocal1.f00;
    *(Object_142EA6710_5*)(&pArg4->n10) = sub_000000014046CED0((Object_14046CED0_1*)(&pArg3->n00), tLocal1.f00);
    pArg4->n44 = pArg3->n1C;
    pArg4->f1C = pArg3->f14;
    pArg4->f30 = pArg3->f18;
    pArg4->n49 = pArg3->n29;
    if (pArg3->n28)
    {
        sub_0000000142EA7E40((Object_142EA7E40*)pArg4, pArg1->p00->p08);
        void* pLocal2 = pArg1->p00->p08;
        Object_142EA6710_8* pLocal3 = (Object_142EA6710_8*)sub_0000000142E9EDE0(pLocal2, nArg2);
        sub_0000000142E94A60(&pLocal3->n00, &pArg1->p00->nA08);
    }
    tLocal1.f0C = pArg3->f20;
    tLocal1.f10 = pArg3->f24;
    *(Object_142EA6710_4*)&pArg4->n28 = *(Object_142EA6710_4*)&((Object_142EA6710_9*)sub_00000001413AF100(&tLocal1.n18, (Object_1413AF100*)(&tLocal1.f0C)))->n00;
    return true;
}
