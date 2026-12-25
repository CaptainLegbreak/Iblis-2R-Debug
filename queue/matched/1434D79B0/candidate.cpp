// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434D4540;
struct Object_1434D79B0;
struct Object_1434D79B0_1;
struct Object_1434D79B0_2;
struct Object_1434D79B0_3;
struct Object_1434D79B0_4;
struct Object_1434D79B0_5;
struct Object_1434D79B0
{
    unsigned char n00;                  // 0x00
};
struct Object_1434D79B0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1434D79B0_2
{
    void* p00;                          // 0x00
};
struct Object_1434D79B0_3
{
    void* _unk0x00[3];
};
struct Object_1434D79B0_4
{
    unsigned long long n00;             // 0x00
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_1434D79B0_5
{
    void* _unk0x00[3];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_00000001434D4540(Object_1434D4540*, void*, void*, void*);   // 0x00000001434D4540
void sub_00000001434D4A50(void*, void*);   // 0x00000001434D4A50
void sub_00000001434D4D30(void*, void*, void*);   // 0x00000001434D4D30
void* sub_00000001434D7FB0(void*);   // 0x00000001434D7FB0
void* sub_00000001434D7FF0(void*);   // 0x00000001434D7FF0
void* sub_00000001434DA140(void*, void*, void*, void*);   // 0x00000001434DA140
void sub_00000001434DF0B0(void*, int);   // 0x00000001434DF0B0
void* sub_00000001434E1950(void*, void*);   // 0x00000001434E1950
bool sub_00000001434E1C20(void*);   // 0x00000001434E1C20
void* sub_00000001434E2F10(void*, void*, void*);   // 0x00000001434E2F10
void* sub_00000001434E31E0(void*, void*);   // 0x00000001434E31E0
void sub_00000001434E3A90(void*);   // 0x00000001434E3A90
void* sub_00000001434E4980(void*, void*);   // 0x00000001434E4980
void sub_00000001434E5480(void*, void*);   // 0x00000001434E5480

// 0x00000001434D79B0
void* sub_00000001434D79B0(Object_1434D79B0_4* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal3;
    unsigned char nLocal2;
    sub_00000001434D4A50(&nLocal2, sub_00000001434E1950(pArg1, &nLocal3));
    sub_00000001434E3A90(pArg1);
    Object_1434D79B0_1* pLocal4 = (Object_1434D79B0_1*)sub_00000001434E4980(&nLocal2, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)24, pLocal4);
    sub_00000001434D4540((Object_1434D4540*)pLocal5, 0, sub_0000000140472AD0(pArg3), &((Object_1434D79B0*)sub_00000001434D7FB0(pArg4))->n00);
    void* pLocal7 = sub_00000001434E31E0(pArg1, sub_00000001403ED120(&nLocal1, sub_00000001434D7FF0(&pLocal4->n08)));
    Object_1434D79B0_2* pLocal8 = (Object_1434D79B0_2*)sub_00000001434E2F10(pArg1, pLocal7, sub_00000001434D7FF0(&pLocal4->n08));
    void* pLocal9 = pLocal8->p00;
    if (pLocal9 && true)
    {
        sub_00000001434DF0B0(pLocal4, 0);
        sub_00000001434E5480(&nLocal2, pLocal4);
        unsigned char nLocal10 = 0;
        Object_1434D79B0_3 tLocal11;
        sub_00000001434D4D30(pArg2, sub_00000001434DA140(&tLocal11, pLocal9, pLocal7, (void**)pArg1->p08 + (pArg1->n00)), &nLocal10);
        return pArg2;
    }
    pLocal4->p00 = pLocal9;
    pLocal8->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_00000001434E1C20(pArg1))
    {
        pLocal7 = sub_00000001434E31E0(pArg1, sub_00000001403ED120(&nLocal1, sub_00000001434D7FF0(&pLocal4->n08)));
    }
    unsigned char nLocal12 = 1;
    Object_1434D79B0_5 tLocal13;
    sub_00000001434D4D30(pArg2, sub_00000001434DA140(&tLocal13, pLocal4, pLocal7, (void**)pArg1->p08 + (pArg1->n00)), &nLocal12);
    return pArg2;
}
