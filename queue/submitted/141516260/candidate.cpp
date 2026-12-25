// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Empty;
struct Object_141516260;
struct Object_141516260_1;
struct Object_141516260_2;
struct Empty {};
struct Object_141516260
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_141516260_1
{
    Object_141516260_2* p00;            // 0x00
};
struct Object_141516260_2
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned long long n20;             // 0x20
};

struct Static_14AADC8C0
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
void* sub_0000000141400150();   // 0x0000000141400150
void sub_00000001415294B0(void*, void*);   // 0x00000001415294B0
void* sub_000000014152E9F0(const Empty&);   // 0x000000014152E9F0
void* sub_0000000141538E70(void*);   // 0x0000000141538E70
void* sub_000000014153F2B0();   // 0x000000014153F2B0

// 0x0000000141516260
void* sub_0000000141516260(void* pArg1, void* pArg2, int nArg3)
{
    Object_141516260* pLocal1 = (Object_141516260*)sub_000000014153F2B0();
    static Static_14AADC8C0 s_t14AADC8C0 = { {}, pLocal1, 0, 0, 2, 0, 1, (void*)sub_0000000141400150, (void*)sub_0000000141538E70, sub_000000014152E9F0(Empty{}) };
    Object_141516260_1* pLocal2 = (Object_141516260_1*)(&pLocal1->n88);
    for (; pLocal2->p00 && pLocal2->p00->n00 != nArg3; pLocal2 = (Object_141516260_1*)(&pLocal2->p00->n10))
    {
    }
    for (; pLocal2->p00 && pLocal2->p00->n00 == nArg3 && pLocal2->p00->n20 < (unsigned long long)s_t14AADC8C0.m20; pLocal2 = (Object_141516260_1*)(&pLocal2->p00->n10))
    {
    }
    s_t14AADC8C0.m00 = nArg3;
    s_t14AADC8C0.m10 = (long long)pLocal2->p00;
    pLocal2->p00 = (Object_141516260_2*)(&s_t14AADC8C0);
    sub_00000001415294B0(pArg2, &s_t14AADC8C0.m18);
    return pArg2;
}
