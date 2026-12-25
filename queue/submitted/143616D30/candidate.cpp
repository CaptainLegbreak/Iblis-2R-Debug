// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143619650;
struct Object_143619C10_1;
struct Object_14361AE20;
struct Object_143616D30;
struct Object_143616D30_1;
struct Object_143616D30_2;
struct Object_143616D30_3;
struct Object_143616D30_4;
struct Object_143616D30_2
{
    long long _unk0x00[1];
};
struct Object_143616D30
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x6C];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x89F];
    Object_143616D30_2 a948[1];
};
struct Object_143616D30_1
{
    void* _unk0x00[2];
};
struct Object_143616D30_3
{
    long long _unk0x00[2];
};
struct Object_143616D30_4
{
    unsigned char n00;                  // 0x00
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
int sub_0000000143619650(Object_143619650*, int);   // 0x0000000143619650
int sub_0000000143619C10(Object_143619C10_1*, int, void*, unsigned char, void*, void*);   // 0x0000000143619C10
unsigned char sub_000000014361ACB0(void*, int);   // 0x000000014361ACB0
int sub_000000014361AE20(Object_14361AE20*, unsigned char);   // 0x000000014361AE20
void sub_000000014361E390(void*, void*);   // 0x000000014361E390
void* sub_000000014361ECE0(void*, void*);   // 0x000000014361ECE0
void sub_000000014361FC60(void*);   // 0x000000014361FC60
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143616D30
int sub_0000000143616D30(Object_143616D30* pArg1, Object_143616D30_4* pArg2, unsigned char nArg3, void* pArg4, unsigned char nArg5)
{
    if (pArg1->n38 == 2)
    {
        return 5;
    }
    if (!sub_000000014361ACB0(&pArg1->nA8, pArg1->n38))
    {
        return 11;
    }
    Object_143616D30_1 tLocal1;
    void* pLocal2;
    sub_000000014361E390(&tLocal1, sub_000000014361ECE0(&pLocal2, pArg1));
    unsigned int nLocal3 = sub_000000014361AE20((Object_14361AE20*)pArg2, nArg3);
    void* pLocal4;
    sub_0000000140A26B90(&pLocal4, &pArg1->a948[nLocal3]);
    int nLocal5 = sub_0000000143619650((Object_143619650*)pArg1, nLocal3);
    if (nLocal5)
    {
        int nLocal6 = nLocal5;
        ((sub_00000001433997B0_Guard*)(&pLocal4))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        sub_000000014361FC60(&tLocal1);
        return nLocal6;
    }
    Object_143616D30_3 tLocal7;
    memcpy(&tLocal7, &pArg2->n00, 9);
    unsigned char nLocal8 = nArg5 ? (unsigned char)6 : (unsigned char)7;
    nLocal5 = sub_0000000143619C10((Object_143619C10_1*)pArg1, nLocal3, &tLocal7, nLocal8, pArg4, 0);
    int nLocal9 = nLocal5;
    ((sub_00000001433997B0_Guard*)(&pLocal4))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    sub_000000014361FC60(&tLocal1);
    return nLocal9;
}
