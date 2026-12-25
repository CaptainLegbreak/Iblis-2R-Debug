// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14353BD40;
struct Object_143548CF0_1;
struct Object_14353AF90;
struct Object_14353AF90_1;
struct Object_14353AF90_2;
struct Object_14353AF90_3;
struct Object_14353AF90_4;
struct Object_14353AF90_5;
struct Object_14353AF90_6;
struct Object_14353AF90_7;
struct Object_14353AF90_8;
struct Object_14353AF90
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_14353AF90_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_14353AF90_2
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_14353AF90_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_14353AF90_4
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x6F];
    unsigned char nA8;                  // 0xA8
};
struct Object_14353AF90_5
{
    long long _unk0x00[2];
};
struct Object_14353AF90_6
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_14353AF90_7
{
    unsigned char n00;                  // 0x00
};
struct Object_14353AF90_8
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014353BD40(Object_14353BD40*, void*);   // 0x000000014353BD40
void* sub_000000014353FAA0(void*);   // 0x000000014353FAA0
void* sub_0000000143540970(void*, void*, void*);   // 0x0000000143540970
void sub_0000000143544270(void*, void*);   // 0x0000000143544270
int sub_0000000143546050(void*, void*);   // 0x0000000143546050
void sub_0000000143546C80(void*, void*);   // 0x0000000143546C80
void* sub_0000000143548AF0(void*);   // 0x0000000143548AF0
void* sub_0000000143548B50(void*);   // 0x0000000143548B50
void* sub_0000000143548CD0(void*);   // 0x0000000143548CD0
void* sub_0000000143548CF0(Object_143548CF0_1*);   // 0x0000000143548CF0
void* sub_0000000143548D50(void*);   // 0x0000000143548D50
void* sub_0000000143548F90(void*);   // 0x0000000143548F90

// 0x000000014353AF90
bool sub_000000014353AF90(Object_14353AF90_4* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_14353AF90* pLocal2 = (Object_14353AF90*)sub_0000000143548AF0(pLocal1);
    void* pLocal3 = sub_0000000143548CF0((Object_143548CF0_1*)pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_14353AF90*)(&pLocal2->n30))
    {
        Object_14353AF90_1* pLocal4 = (Object_14353AF90_1*)pLocal2;
        void* pLocal5 = &pLocal4->n18;
        Object_14353AF90_2* pLocal6 = (Object_14353AF90_2*)sub_0000000143548B50(pLocal5);
        void* pLocal7 = sub_0000000143548D50(pLocal5);
        for (; pLocal6 != pLocal7; pLocal6 = (Object_14353AF90_2*)(&pLocal6->n38))
        {
            Object_14353AF90_6* pLocal8 = (Object_14353AF90_6*)pLocal6;
            Object_14353AF90_3 tLocal9;
            sub_000000014353BD40((Object_14353BD40*)(&tLocal9), pArg1->p30);
            *(Object_14353AF90_5*)(&tLocal9) = *(Object_14353AF90_5*)pLocal8;
            tLocal9.p10 = pLocal8->p10;
            void* pLocal10 = sub_0000000143540970(sub_0000000143548CD0(&pArg1->n38), &((Object_14353AF90_7*)sub_0000000143548F90(&pArg1->n38))->n00, &((Object_14353AF90_8*)(&pLocal8->n18))->n00);
            tLocal9.n18 = sub_0000000143546050(&pArg1->n38, pLocal10);
            sub_0000000143544270(&pArg1->nA8, sub_000000014353FAA0(&tLocal9));
        }
    }
    sub_0000000143546C80(&pArg1->nA8, pArg2);
    return true;
}
