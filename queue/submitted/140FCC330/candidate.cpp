// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FE32E0;
struct Object_140FE5D90;
struct Object_140FEA180;
struct Object_140FCC330;
struct Object_140FCC330_1;
struct Object_140FCC330_2;
struct Object_140FCC330_2;
struct Object_140FCC330_2;
struct Object_140FCC330_2;
struct Object_140FCC330_2;
struct Object_140FCC330_2;
struct Object_140FCC330_2;
struct Object_140FCC330_9;
struct Object_140FCC330_2;
struct Object_140FCC330_2;
struct Object_140FCC330
{
    char _unk0x00[0x28];
    unsigned long long n28;             // 0x28
    void* p30;                          // 0x30
};
struct Object_140FCC330_1
{
    void* _unk0x00[2];
};
struct Object_140FCC330_2
{
    void* _unk0x00[2];
};
struct Object_140FCC330_9
{
    void* _unk0x00[2];
};

void* sub_0000000140FE2C20(void*, void*);   // 0x0000000140FE2C20
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000140FE32E0(Object_140FE32E0*, Object_140FE32E0*, void*, unsigned char*);   // 0x0000000140FE32E0
bool sub_0000000140FE3A30(unsigned char*);   // 0x0000000140FE3A30
int sub_0000000140FE3A60(void*);   // 0x0000000140FE3A60
void* sub_0000000140FE5D90(Object_140FE5D90*, void*);   // 0x0000000140FE5D90
void* sub_0000000140FE5DD0(void*, void*);   // 0x0000000140FE5DD0
bool sub_0000000140FE9A10(void*, void*);   // 0x0000000140FE9A10
void* sub_0000000140FEA180(Object_140FEA180*);   // 0x0000000140FEA180
void* sub_0000000140FEA800(void*, void**, long long);   // 0x0000000140FEA800

// 0x0000000140FCC330
void sub_0000000140FCC330(Object_140FCC330* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg1->p30)
    {
        int nLocal1 = 2;
        int nLocal2;
        pArg1->n28 = (long long)sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal2, &nLocal1));
    }
    Object_140FCC330_1 tLocal3;
    sub_0000000140FEA800(&tLocal3, (void**)pArg2, (long long)pArg1->p30);
    Object_140FCC330_2 tLocal5;
    Object_140FCC330_2 tLocal4;
    Object_140FCC330_2 tLocal6;
    Object_140FCC330_2 tLocal7;
    for (; pArg1->n28; --pArg1->n28, tLocal4 = *(Object_140FCC330_2*)sub_0000000140FEA180((Object_140FEA180*)(&tLocal3)), tLocal5 = *(Object_140FCC330_2*)pArg2, tLocal6 = tLocal4, tLocal7 = tLocal5, pArg1->p30 = sub_0000000140FE2C20(&tLocal7, &tLocal6))
    {
        unsigned char nLocal8 = 0;
        unsigned char nLocal10;
        unsigned char nLocal9 = (unsigned char)sub_0000000140FE3A30((unsigned char*)sub_0000000140FE5D90((Object_140FE5D90*)(&nLocal10), &nLocal8));
        Object_140FCC330_2 tLocal11;
        tLocal11 = *(Object_140FCC330_2*)pArg3;
        Object_140FCC330_2 tLocal12;
        tLocal12 = *(Object_140FCC330_2*)(&tLocal3);
        Object_140FCC330_9 tLocal13;
        *(Object_140FCC330_2*)(&tLocal3) = *(Object_140FCC330_2*)sub_0000000140FE32E0((Object_140FE32E0*)(&tLocal13), (Object_140FE32E0*)(&tLocal12), &tLocal11, &nLocal9);
        if (sub_0000000140FE9A10(&tLocal3, pArg3))
        {
            continue;
        }
        Object_140FCC330_2 tLocal14;
        tLocal14 = *(Object_140FCC330_2*)(&tLocal3);
        Object_140FCC330_2 tLocal15;
        tLocal15 = *(Object_140FCC330_2*)pArg2;
        pArg1->p30 = sub_0000000140FE2C20(&tLocal15, &tLocal14);
        break;
    }
}
