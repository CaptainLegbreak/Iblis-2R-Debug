// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Empty;
struct Object_1410895D0;
struct Empty {};
struct Object_1410895D0
{
    char _unk0x00[0x80];
    void* p80;                          // 0x80
};

struct Static_14AA4B940
{
    int m00 = 0;
    void* m08;
    long long m10;
    long long m18;
    unsigned char m20;
    void* m28;
    void* m30;
    void* m38;
};
void sub_000000014108C070(void*, void*);   // 0x000000014108C070
void sub_0000000141091480(void*, void*);   // 0x0000000141091480
void* sub_0000000141095B20(const Empty&);   // 0x0000000141095B20
void sub_000000014109C850();   // 0x000000014109C850
void* sub_000000014109CA40();   // 0x000000014109CA40

// 0x00000001410895D0
void* sub_00000001410895D0(void* pArg1, void* pArg2, int nArg3)
{
    Object_1410895D0* pLocal1 = (Object_1410895D0*)sub_000000014109CA40();
    static Static_14AA4B940 s_t14AA4B940 = { {}, pLocal1, 0, 0, 0, (void*)sub_000000014109C850, sub_0000000141095B20(Empty{}), (void*)sub_000000014108C070 };
    s_t14AA4B940.m00 = nArg3;
    s_t14AA4B940.m10 = (long long)pLocal1->p80;
    pLocal1->p80 = &s_t14AA4B940;
    sub_0000000141091480(pArg2, &s_t14AA4B940.m18);
    return pArg2;
}
