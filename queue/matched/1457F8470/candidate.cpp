// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457F8470;
struct Object_1457F8470_1;
struct Object_1457F8470_2;
struct Object_1457F8470
{
    void* _unk0x00[2];
};
struct Object_1457F8470_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1457F8470_2
{
    void* _unk0x00[2];
};

struct Temp_14577ECA0
{
    Temp_14577ECA0(void*, void*);   // 0x00000001457A0860
    // iblis: differs a constructor
    ~Temp_14577ECA0();   // 0x000000014577ECA0
    void* aData[2];
};
struct Temp_145157900
{
    Temp_145157900(void*);   // 0x00000001457A6E80
    // iblis: differs a constructor
    ~Temp_145157900();   // 0x0000000145157900
    void* aData[2];
};
Temp_14577ECA0 Made_1457F98D0();   // 0x00000001457F98D0
void sub_0000000145157900(void*);   // 0x0000000145157900
void sub_000000014577ECA0(void*);   // 0x000000014577ECA0
bool sub_000000014577EF60(void*);   // 0x000000014577EF60
void* sub_00000001457A2A80(void*);   // 0x00000001457A2A80
void sub_00000001457F8F70(void*, void*);   // 0x00000001457F8F70
void* sub_00000001457F91F0(void*, void*);   // 0x00000001457F91F0
void* sub_00000001457F93D0(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001457F93D0
void sub_00000001457F9860(void*, void*);   // 0x00000001457F9860
bool sub_00000001457F9D70(void*);   // 0x00000001457F9D70

// 0x00000001457F8470
void* sub_00000001457F8470(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_1457F8470_1* pArg6, void* pArg7, void* pArg8)
{
    Object_1457F8470 tLocal1;
    sub_00000001457F9860(&tLocal1, (void*)&(const Temp_14577ECA0&)(pArg5 ? Temp_14577ECA0((void*)&(const Temp_145157900&)Temp_145157900(pArg5), 0) : Made_1457F98D0()));
    if (!sub_000000014577EF60(&tLocal1) && pArg6 && sub_00000001457F9D70(&pArg6->n08))
    {
        Object_1457F8470_2 tLocal2;
        sub_00000001457F8F70(&tLocal1, sub_00000001457F91F0(&tLocal2, sub_00000001457A2A80(&pArg6->n08)));
        sub_0000000145157900(&tLocal2);
    }
    int nLocal3 = pArg6 ? pArg6->n00 : 0;
    sub_00000001457F93D0(pArg1, pArg7, pArg2, pArg3, pArg4, &nLocal3, &tLocal1, pArg8);
    sub_000000014577ECA0(&tLocal1);
    return pArg1;
}
