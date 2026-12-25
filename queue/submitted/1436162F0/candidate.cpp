
enum class Kind : unsigned char { A = 1, B = 2 };
struct Object_143619C10_1;
struct Object_14361AE20;
struct Object_1436162F0;
struct Object_1436162F0_1;
struct Object_1436162F0_2;
struct Object_1436162F0_3;
struct Object_1436162F0_4;
struct Object_1436162F0_2
{
    long long _unk0x00[1];
};
struct Object_1436162F0
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x6C];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x89F];
    Object_1436162F0_2 a948[1];
};
struct Object_1436162F0_1
{
    void* _unk0x00[2];
};
struct Object_1436162F0_3
{
    long long _unk0x00[2];
};
struct Object_1436162F0_4
{
    unsigned char n00;                  // 0x00
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
int sub_0000000143619C10(Object_143619C10_1*, int, void*, unsigned char, void*, void*);   // 0x0000000143619C10
unsigned char sub_000000014361ACB0(void*, int);   // 0x000000014361ACB0
int sub_000000014361AE20(Object_14361AE20*, unsigned char);   // 0x000000014361AE20
void sub_000000014361E490(void*, void*);   // 0x000000014361E490
void* sub_000000014361EE00(void*, void*);   // 0x000000014361EE00
void sub_000000014361FD60(void*);   // 0x000000014361FD60
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001436162F0
int sub_00000001436162F0(Object_1436162F0* pArg1, Object_1436162F0_4* pArg2, unsigned char nArg3, void* pArg4, unsigned char nArg5)
{
    if (pArg1->n38 != 4 && pArg1->n38 != 5)
    {
        return 5;
    }
    if (!sub_000000014361ACB0(&pArg1->nA8, pArg1->n38))
    {
        return 11;
    }
    void* pLocal2;
    Object_1436162F0_1 tLocal1;
    sub_000000014361E490(&tLocal1, sub_000000014361EE00(&pLocal2, pArg1));
    unsigned int nLocal3 = sub_000000014361AE20((Object_14361AE20*)pArg2, nArg3);
    void* pLocal4;
    sub_0000000140A26B90(&pLocal4, &pArg1->a948[nLocal3]);
    Object_1436162F0_3 tLocal5;
    memcpy(&tLocal5, &pArg2->n00, 9);
    unsigned char nLocal6 = (unsigned char)(nArg5 ? Kind::A : Kind::B);
    int nLocal7 = sub_0000000143619C10((Object_143619C10_1*)pArg1, nLocal3, &tLocal5, nLocal6, pArg4, 0);
    if (nLocal7)
    {
        int nLocal8 = nLocal7;
        ((sub_00000001433997B0_Guard*)(&pLocal4))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        sub_000000014361FD60(&tLocal1);
        return nLocal8;
    }
    int nLocal9 = 0;
    ((sub_00000001433997B0_Guard*)(&pLocal4))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    sub_000000014361FD60(&tLocal1);
    return nLocal9;
}
