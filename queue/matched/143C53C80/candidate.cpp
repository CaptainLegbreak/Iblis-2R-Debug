// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1415A0810 Object_1415A0810;
typedef struct Object_141690070 Object_141690070;
typedef struct Object_143C5BDF0_1 Object_143C5BDF0_1;
typedef struct Object_143C53C80 Object_143C53C80;
typedef struct Object_143C53C80_1 Object_143C53C80_1;
typedef struct Object_143C53C80_2 Object_143C53C80_2;
typedef struct Object_143C53C80_3 Object_143C53C80_3;
typedef struct Object_143C53C80_4 Object_143C53C80_4;
typedef struct Object_143C53C80_5 Object_143C53C80_5;
struct Object_143C53C80
{
    void* _unk0x00[3];
};
struct Object_143C53C80_1
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                 // 0x1D8
};
struct Object_143C53C80_2
{
    void* _unk0x00[12];
};
struct Object_143C53C80_3
{
    void* _unk0x00[2];
};
struct Object_143C53C80_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x17F];
    void* p1D0;                         // 0x1D0
};
struct Object_143C53C80_5
{
    long long _unk0x00[76];
};

void* Object_140600FA0(void*, void*);   // 0x0000000140600FA0
void* sub_000000014159F980(void*);   // 0x000000014159F980
void sub_00000001415A0760(void*);   // 0x00000001415A0760
void sub_00000001415A0810(Object_1415A0810*);   // 0x00000001415A0810
void* sub_0000000141690070(Object_141690070*, void*, void*, int, void*, void*, void*, void*, unsigned char);   // 0x0000000141690070
int sub_0000000143C538E0(int);   // 0x0000000143C538E0
void sub_0000000143C58D80(void*);   // 0x0000000143C58D80
void sub_0000000143C593D0(void*);   // 0x0000000143C593D0
void* sub_0000000143C5BC20(void*);   // 0x0000000143C5BC20
void* sub_0000000143C5BC60(void*);   // 0x0000000143C5BC60
void* sub_0000000143C5BD60(void*);   // 0x0000000143C5BD60
void sub_0000000143C5BDF0(Object_143C5BDF0_1*, void*);   // 0x0000000143C5BDF0
void sub_0000000143C5BF30(void*, void*);   // 0x0000000143C5BF30
void* sub_0000000143C5C0B0(void*);   // 0x0000000143C5C0B0
void* sub_0000000143C5C0D0(void*);   // 0x0000000143C5C0D0
void sub_0000000143C66FE0(void*);   // 0x0000000143C66FE0
int sub_0000000143C69910(void*);   // 0x0000000143C69910
void* sub_0000000143C69950(void*);   // 0x0000000143C69950
void* sub_0000000143C69990(void*);   // 0x0000000143C69990

// 0x0000000143C53C80
void sub_0000000143C53C80(void* pArg1)
{
    Object_143C53C80 tLocal1;
    sub_0000000143C58D80(&tLocal1);
    sub_0000000143C66FE0(&tLocal1);
    if ((char*)sub_0000000143C5BC60(pArg1) - (char*)sub_0000000143C5C0B0(pArg1) < sub_0000000143C5C0D0(&tLocal1))
    {
        sub_0000000143C5BF30(pArg1, (char*)sub_0000000143C5C0B0(pArg1) + (long long)sub_0000000143C5C0D0(&tLocal1));
    }
    unsigned char nLocal2 = 0;
    void* pLocal3 = &tLocal1;
    Object_143C53C80_1* pLocal4 = (Object_143C53C80_1*)sub_0000000143C5BC20(pLocal3);
    void* pLocal5 = sub_0000000143C5BD60(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_143C53C80_1*)(&pLocal4->n1D8))
    {
        Object_143C53C80_4* pLocal6 = (Object_143C53C80_4*)pLocal4;
        Object_143C53C80_2 tLocal7;
        sub_000000014159F980(&tLocal7);
        Object_143C53C80_3 tLocal9;
        void* pLocal8 = &tLocal9;
        void* pLocal10 = Object_140600FA0(pLocal8, sub_0000000143C69990(&pLocal6->n50));
        void* pLocal11 = pLocal6->p1D0;
        int nLocal12 = sub_0000000143C538E0(sub_0000000143C69910(&pLocal6->n50));
        void* pLocal13 = sub_0000000143C69950(&pLocal6->n50);
        Object_143C53C80_5 tLocal14;
        sub_0000000141690070((Object_141690070*)(&tLocal14), &pLocal6->n00, pLocal13, nLocal12, &pLocal6->n00, pLocal11, pLocal10, &tLocal7, 0);
        sub_00000001415A0760(&tLocal7);
        sub_0000000143C5BDF0((Object_143C5BDF0_1*)pArg1, &tLocal14);
        sub_00000001415A0810((Object_1415A0810*)(&tLocal14));
    }
    sub_0000000143C593D0(&tLocal1);
}
