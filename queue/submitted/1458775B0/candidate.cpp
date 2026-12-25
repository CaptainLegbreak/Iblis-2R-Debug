// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140886B70;
struct Object_14587B2B0_1;
struct Object_1458775B0;
struct Object_1458775B0_1;
struct Object_1458775B0_2;
struct Object_1458775B0_3;
struct Object_1458775B0_4;
struct Object_1458775B0_5;
struct Object_1458775B0_6;
struct Object_1458775B0_7;
struct Object_1458775B0_8;
struct Object_1458775B0_9;
struct Object_1458775B0_10;
struct Object_1458775B0_11;
struct Object_1458775B0_12;
struct Object_1458775B0_13;
struct Object_1458775B0
{
    void* _unk0x00[4];
};
struct Object_1458775B0_1
{
    char _unk0x00[0x22];
    unsigned char n22;                  // 0x22
};
struct Object_1458775B0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1458775B0_3
{
    void* _unk0x00[5];
};
struct Object_1458775B0_4
{
    void* _unk0x00[5];
};
struct Object_1458775B0_5
{
    void* _unk0x00[4];
};
struct Object_1458775B0_6
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
};
struct Object_1458775B0_7
{
    void* _unk0x00[5];
};
struct Object_1458775B0_8
{
    void* _unk0x00[5];
};
struct Object_1458775B0_9
{
    void* _unk0x00[5];
};
struct Object_1458775B0_10
{
    void* _unk0x00[5];
};
struct Object_1458775B0_11
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1458775B0_12
{
    void* _unk0x00[4];
};
struct Object_1458775B0_13
{
    long long _unk0x00[5];
};
struct Interface_1458775B0
{
    virtual void vf0();
    virtual void vf1(void*, int);
};
struct Interface_1458775B0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*, int);
};

extern char g_0000000149508681[];   // 0x0000000149508681
extern char g_0000000149508682[];   // 0x0000000149508682
extern char g_0000000149508683[];   // 0x0000000149508683
void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void* sub_0000000145879070(void*, void*, void*);   // 0x0000000145879070
void* sub_00000001458790F0(void*, void*, void*, void*);   // 0x00000001458790F0
bool sub_00000001458791E0(void*, int);   // 0x00000001458791E0
void sub_0000000145879810(void*, void*, void*);   // 0x0000000145879810
void sub_0000000145879B40(void*);   // 0x0000000145879B40
void sub_0000000145879BA0(void*);   // 0x0000000145879BA0
void sub_0000000145879C00(void*);   // 0x0000000145879C00
void sub_0000000145879C60(void*);   // 0x0000000145879C60
void sub_0000000145879DB0(void*);   // 0x0000000145879DB0
void* sub_0000000145879DE0(void*, void*);   // 0x0000000145879DE0
void* sub_0000000145879FC0(void*);   // 0x0000000145879FC0
void* sub_0000000145879FE0(void*);   // 0x0000000145879FE0
void* sub_000000014587A000(void*);   // 0x000000014587A000
void* sub_000000014587ABB0(void*);   // 0x000000014587ABB0
void* data(void*);   // 0x000000014587AC60
void* sub_000000014587AD80(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014587AD80
void* sub_000000014587B0D0(void*, void*);   // 0x000000014587B0D0
void sub_000000014587B2B0(Object_14587B2B0_1*, void*, void*);   // 0x000000014587B2B0
void sub_000000014587B300(void*, void*, void*);   // 0x000000014587B300
void sub_00000001458846E0(void*, void*, void*);   // 0x00000001458846E0
void sub_0000000145887BC0(void*, void*, int, void*);   // 0x0000000145887BC0
void sub_0000000145889A50(void*, void*, void*);   // 0x0000000145889A50
void sub_000000014588A860(void*, void*, void*);   // 0x000000014588A860

// 0x00000001458775B0
void* sub_00000001458775B0(void* pArg1, void* pArg2, Object_1458775B0_1* pArg3, void* pArg4, void* pArg5)
{
    Object_1458775B0 tLocal1;
    unsigned char nLocal2;
    sub_0000000145879810(&tLocal1, &pArg3->n22, &nLocal2);
    unsigned long long nLocal3 = 0;
    for (; nLocal3 != 4; ++nLocal3)
    {
        unsigned char nLocal4 = (unsigned char)sub_00000001458791E0((void*)nLocal3, -0x103DDC00);
        ((Object_1458775B0_2*)sub_0000000145879DE0(&tLocal1, (void*)nLocal3))->n00 = nLocal4;
    }
    ((Interface_1458775B0*)pArg5)->vf1(sub_0000000145879DE0(&tLocal1, (void*)4), 10);
    if (pArg3 > (void*)0)
    {
        sub_0000000145879070(sub_0000000145879DE0(&tLocal1, (void*)34), pArg2, pArg3);
    }
    Object_1458775B0_3 tLocal5;
    String_00000001407529B0(&tLocal5, g_0000000149508681);
    Object_1458775B0_4 tLocal6;
    String_00000001407529B0(&tLocal6, (void*)"PBKDF2(HMAC(SHA-512))");
    void* pLocal7;
    sub_000000014588A860(&pLocal7, &tLocal6, &tLocal5);
    sub_0000000140886B70((Object_140886B70*)(&tLocal6));
    sub_0000000140886B70((Object_140886B70*)(&tLocal5));
    void* pLocal8 = sub_000000014587A000(&pLocal7);
    void* pLocal9 = sub_0000000145879DE0(&tLocal1, (void*)4);
    Object_1458775B0_5 tLocal10;
    sub_000000014587AD80(pLocal8, &tLocal10, (void*)80, pArg4, pLocal9, (void*)10, (void*)8192);
    Object_1458775B0_6* pLocal11 = (Object_1458775B0_6*)sub_000000014587ABB0(&tLocal10);
    void* pLocal12 = pLocal11;
    void* pLocal13 = &pLocal11->n20;
    void* pLocal14 = &pLocal11->n40;
    Object_1458775B0_7 tLocal15;
    String_00000001407529B0(&tLocal15, g_0000000149508682);
    Object_1458775B0_8 tLocal16;
    String_00000001407529B0(&tLocal16, (void*)"Serpent/CTR-BE");
    void* pLocal17;
    sub_0000000145887BC0(&pLocal17, &tLocal16, 0, &tLocal15);
    sub_0000000140886B70((Object_140886B70*)(&tLocal16));
    sub_0000000140886B70((Object_140886B70*)(&tLocal15));
    void* pLocal18 = sub_0000000145879FC0(&pLocal17);
    sub_00000001458846E0(pLocal18, pLocal12, (void*)32);
    void* pLocal19 = sub_0000000145879FC0(&pLocal17);
    sub_000000014587B2B0((Object_14587B2B0_1*)pLocal19, pLocal14, (void*)16);
    void* pLocal20 = sub_0000000145879FC0(&pLocal17);
    ((Interface_1458775B0_1*)pLocal20)->vf7(&tLocal1, 34);
    Object_1458775B0_9 tLocal21;
    String_00000001407529B0(&tLocal21, g_0000000149508683);
    Object_1458775B0_10 tLocal22;
    String_00000001407529B0(&tLocal22, (void*)"HMAC(SHA-512)");
    void* pLocal23;
    sub_0000000145889A50(&pLocal23, &tLocal22, &tLocal21);
    sub_0000000140886B70((Object_140886B70*)(&tLocal22));
    sub_0000000140886B70((Object_140886B70*)(&tLocal21));
    void* pLocal24 = &((Object_1458775B0_11*)sub_0000000145879FE0(&pLocal23))->n08;
    sub_00000001458846E0(pLocal24, pLocal13, (void*)32);
    if (pArg3 > (void*)0)
    {
        void* pLocal25 = sub_0000000145879FE0(&pLocal23);
        void* pLocal26 = sub_0000000145879DE0(&tLocal1, (void*)34);
        sub_000000014587B300(pLocal25, pLocal26, pArg3);
    }
    void* pLocal27 = sub_0000000145879FE0(&pLocal23);
    Object_1458775B0_12 tLocal28;
    sub_000000014587B0D0(pLocal27, &tLocal28);
    void* pLocal29 = data(&tLocal28);
    void* pLocal30 = sub_0000000145879DE0(&tLocal1, (void*)14);
    sub_0000000145879070(pLocal30, pLocal29, (void*)20);
    Object_1458775B0_13 tLocal31;
    String_00000001407529B0(&tLocal31, (void*)"BOTAN CRYPTOBOX MESSAGE");
    sub_00000001458790F0(pArg1, &tLocal1, &tLocal31, (void*)64);
    sub_0000000140886B70((Object_140886B70*)(&tLocal31));
    sub_0000000145879C60(&tLocal28);
    sub_0000000145879BA0(&pLocal23);
    sub_0000000145879B40(&pLocal17);
    sub_0000000145879DB0(&tLocal10);
    sub_0000000145879C00(&pLocal7);
    sub_0000000145879C60(&tLocal1);
    return pArg1;
}
