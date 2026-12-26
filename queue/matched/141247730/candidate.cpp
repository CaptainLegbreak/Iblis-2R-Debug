// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Empty;
struct Object_141247730;
struct Object_141247730_1;
struct Object_141247730_2;
struct Empty {};
struct Object_141247730
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_141247730_1
{
    Object_141247730_2* p00;            // 0x00
};
struct Object_141247730_2
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned long long n20;             // 0x20
};

struct Static_14AA57C00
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
void sub_00000001412B0120(void*, void*);   // 0x00000001412B0120
void* sub_0000000141383580(const Empty&);   // 0x0000000141383580
void* sub_00000001413D1160(long long);   // 0x00000001413D1160
void* sub_00000001413FD2D0();   // 0x00000001413FD2D0

// 0x0000000141247730
void* sub_0000000141247730(void* pArg1, void* pArg2, int nArg3)
{
    Object_141247730* pLocal1 = (Object_141247730*)sub_00000001413FD2D0();
    static Static_14AA57C00 s_t14AA57C00 = { {}, pLocal1, 0, 0, 4, 0, 1, (void*)sub_00000001413FD2D0, (void*)sub_00000001413D1160, sub_0000000141383580(Empty{}) };
    Object_141247730_1* pLocal2 = (Object_141247730_1*)(&pLocal1->n88);
    for (; pLocal2->p00 && pLocal2->p00->n00 != nArg3; pLocal2 = (Object_141247730_1*)(&pLocal2->p00->n10))
    {
    }
    for (; pLocal2->p00 && pLocal2->p00->n00 == nArg3 && pLocal2->p00->n20 < (unsigned long long)s_t14AA57C00.m20; pLocal2 = (Object_141247730_1*)(&pLocal2->p00->n10))
    {
    }
    s_t14AA57C00.m00 = nArg3;
    s_t14AA57C00.m10 = (long long)pLocal2->p00;
    pLocal2->p00 = (Object_141247730_2*)(&s_t14AA57C00);
    sub_00000001412B0120(pArg2, &s_t14AA57C00.m18);
    return pArg2;
}
