// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418487E0;
struct Object_1418D7060;
struct Object_141839220;
struct Object_141839220_1;
struct Object_141839220_2;
struct Object_141839220_3;
struct Object_141839220
{
    void* p00;                          // 0x00
    long long a08[4];
};
struct Object_141839220_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_141839220_2
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                 // 0x670
};
struct Object_141839220_3
{
    long long _unk0x00[4];
};

void* sub_00000001418487E0(Object_1418487E0*);   // 0x00000001418487E0
void* sub_00000001418488E0(void*, int);   // 0x00000001418488E0
void* sub_0000000141848AB0(void*, int);   // 0x0000000141848AB0
void* sub_0000000141848B20(void*, int);   // 0x0000000141848B20
void sub_00000001418D6FA0(void*, void*);   // 0x00000001418D6FA0
void sub_00000001418D7000(void*, void*);   // 0x00000001418D7000
void sub_00000001418D7060(Object_1418D7060*, void*);   // 0x00000001418D7060

// 0x0000000141839220
void* sub_0000000141839220(Object_141839220_1* pArg1, void* pArg2, Object_141839220_2* pArg3)
{
    Object_141839220 tLocal1;
    sub_00000001418487E0((Object_1418487E0*)(&tLocal1.a08));
    switch (pArg1->n20)
    {
    case 0:
    default:
    {
        void* pLocal2 = &pArg3->n640;
        void* pLocal3 = sub_0000000141848B20(pLocal2, pArg1->n24);
        sub_00000001418D6FA0(&tLocal1.a08, pLocal3);
        break;
    }
    case 1:
    {
        void* pLocal4 = &pArg3->n658;
        void* pLocal5 = sub_00000001418488E0(pLocal4, pArg1->n24);
        sub_00000001418D7000(&tLocal1.a08, pLocal5);
        break;
    }
    case 2:
    {
        void* pLocal6 = &pArg3->n670;
        void* pLocal7 = sub_0000000141848AB0(pLocal6, pArg1->n24);
        sub_00000001418D7060((Object_1418D7060*)(&tLocal1.a08), pLocal7);
    }
    }
    *(Object_141839220_3*)pArg2 = *(Object_141839220_3*)(&tLocal1.a08);
    return pArg2;
}
