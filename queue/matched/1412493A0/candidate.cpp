// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Empty;
struct Object_1412493A0;
struct Object_1412493A0_1;
struct Object_1412493A0_2;
struct Empty {};
struct Object_1412493A0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_1412493A0_1
{
    Object_1412493A0_2* p00;            // 0x00
};
struct Object_1412493A0_2
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned long long n20;             // 0x20
};

struct Static_14AA57C60
{
    int m00 = 0;
    void* m08;
    long long m10;
    long long m18;
    long long m20;
    unsigned char m28;
    unsigned char m29;
    void* m30;
    void* m38;
    void* m40;
};
void sub_00000001412B0150(void*, void*);   // 0x00000001412B0150
void* sub_0000000141382A90(const Empty&);   // 0x0000000141382A90
void* sub_00000001413D13A0(long long);   // 0x00000001413D13A0
void* sub_00000001413FD2D0();   // 0x00000001413FD2D0
void* sub_0000000141400150();   // 0x0000000141400150

// 0x00000001412493A0
void* sub_00000001412493A0(void* pArg1, void* pArg2, int nArg3)
{
    Object_1412493A0* pLocal1 = (Object_1412493A0*)sub_00000001413FD2D0();
    static Static_14AA57C60 s_t14AA57C60 = { {}, pLocal1, 0, 0, 6, 0, 1, (void*)sub_0000000141400150, (void*)sub_00000001413D13A0, sub_0000000141382A90(Empty{}) };
    Object_1412493A0_1* pLocal2 = (Object_1412493A0_1*)(&pLocal1->n88);
    for (; pLocal2->p00 && pLocal2->p00->n00 != nArg3; pLocal2 = (Object_1412493A0_1*)(&pLocal2->p00->n10))
    {
    }
    for (; pLocal2->p00 && pLocal2->p00->n00 == nArg3 && pLocal2->p00->n20 < (unsigned long long)s_t14AA57C60.m20; pLocal2 = (Object_1412493A0_1*)(&pLocal2->p00->n10))
    {
    }
    s_t14AA57C60.m00 = nArg3;
    s_t14AA57C60.m10 = (long long)pLocal2->p00;
    pLocal2->p00 = (Object_1412493A0_2*)(&s_t14AA57C60);
    sub_00000001412B0150(pArg2, &s_t14AA57C60.m18);
    return pArg2;
}
