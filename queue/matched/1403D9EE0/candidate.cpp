// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4230;
struct Object_1403D4230_1;
struct Object_1403D4410;
struct Object_1403DA3E0;
struct Object_1403DA3E0_1;
struct Object_1403DA850;
struct Object_1403D9EE0;
struct Object_1403D9EE0_1;
struct Object_1403D9EE0_2;
struct Object_1403D9EE0_3;
struct Object_1403D9EE0_4;
struct Object_1403D9EE0_5;
struct Object_1403D9EE0_6;
struct Object_1403D9EE0
{
    void* _unk0x00[418];
};
struct Object_1403D9EE0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1403D9EE0_2
{
    void* _unk0x00[418];
};
struct Object_1403D9EE0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1403D9EE0_4
{
    void* _unk0x00[418];
};
struct Object_1403D9EE0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1403D9EE0_6
{
    long long _unk0x00[418];
};

int sub_00000001403C9600(int, int, int);   // 0x00000001403C9600
void* sub_00000001403D4230(Object_1403D4230*, Object_1403D4230_1*);   // 0x00000001403D4230
void* sub_00000001403D4410(Object_1403D4410*, void*);   // 0x00000001403D4410
void* sub_00000001403D4610(double*, double);   // 0x00000001403D4610
void* sub_00000001403D8FC0(void*, void*);   // 0x00000001403D8FC0
int sub_00000001403DA3E0(Object_1403DA3E0*, Object_1403DA3E0_1*);   // 0x00000001403DA3E0
bool sub_00000001403DA850(Object_1403DA3E0*, Object_1403DA3E0_1*, Object_1403DA850*);   // 0x00000001403DA850
int sub_00000001403DC890(void*);   // 0x00000001403DC890
void* sub_00000001403DC8E0(void*);   // 0x00000001403DC8E0
void* sub_00000001403DD460(void*, unsigned int);   // 0x00000001403DD460

// 0x00000001403D9EE0
int sub_00000001403D9EE0(double fArg1, void* pArg2, int nArg3)
{
    double fLocal1;
    sub_00000001403D4610(&fLocal1, fArg1);
    void* pLocal2 = sub_00000001403DC8E0(&fLocal1);
    int nLocal3 = sub_00000001403DC890(&fLocal1);
    int nLocal4 = nLocal3 - 1;
    unsigned int nLocal5 = 0;
    unsigned int nLocal6 = 0;
    unsigned int nLocal7 = 0;
    unsigned int nLocal8 = 0;
    unsigned int nLocal9 = 0;
    unsigned int nLocal10 = 0;
    if (nArg3 >= 0)
    {
        nLocal5 += nArg3;
        nLocal6 += nArg3;
    }
    else
    {
        nLocal7 -= nArg3;
        nLocal8 -= nArg3;
        nLocal9 -= nArg3;
        nLocal10 -= nArg3;
    }
    if (nLocal3 >= 0)
    {
        nLocal7 += nLocal3;
    }
    else
    {
        nLocal5 -= nLocal3;
        nLocal9 -= nLocal3;
    }
    if (nLocal4 >= 0)
    {
        nLocal9 += nLocal4;
    }
    else
    {
        nLocal5 -= nLocal4;
        nLocal7 -= nLocal4;
    }
    int nLocal11 = sub_00000001403C9600(nLocal5, nLocal7, nLocal9);
    nLocal5 -= nLocal11;
    nLocal7 -= nLocal11;
    nLocal9 -= nLocal11;
    Object_1403D9EE0 tLocal12;
    sub_00000001403D4230((Object_1403D4230*)(&tLocal12), (Object_1403D4230_1*)pArg2);
    sub_00000001403D8FC0(sub_00000001403DD460(&tLocal12, nLocal6), &((Object_1403D9EE0_1*)((unsigned long long)nLocal5))->n00);
    Object_1403D9EE0_2 tLocal13;
    sub_00000001403D4410((Object_1403D4410*)(&tLocal13), pLocal2);
    sub_00000001403D8FC0(sub_00000001403DD460(&tLocal13, nLocal8), &((Object_1403D9EE0_3*)((unsigned long long)nLocal7))->n00);
    Object_1403D9EE0_4 tLocal14;
    sub_00000001403D4410((Object_1403D4410*)(&tLocal14), (void*)1);
    sub_00000001403D8FC0(sub_00000001403DD460(&tLocal14, nLocal10), &((Object_1403D9EE0_5*)((unsigned long long)nLocal9))->n00);
    Object_1403D9EE0_6 tLocal15;
    sub_00000001403D4410((Object_1403D4410*)(&tLocal15), 0);
    sub_00000001403DA850((Object_1403DA3E0*)(&tLocal12), (Object_1403DA3E0_1*)(&tLocal13), (Object_1403DA850*)(&tLocal15));
    return sub_00000001403DA3E0((Object_1403DA3E0*)(&tLocal15), (Object_1403DA3E0_1*)(&tLocal14));
}
