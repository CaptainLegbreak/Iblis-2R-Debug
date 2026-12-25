// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14113DB50_1;
struct Object_14113DD30;
struct Object_14113DD30_1;
struct Object_14113DD30_2;
struct Object_14113DD30
{
    void* _unk0x00[2];
};
struct Object_14113DD30_1
{
    void* _unk0x00[2];
};
struct Object_14113DD30_2
{
    char _unk0x00[0xD8];
    void* pD8;                          // 0xD8
};

struct Class_1410686D0
{
    void* operator=(void*);   // 0x00000001410686D0
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
void* sub_0000000140675A40(void*, void*);   // 0x0000000140675A40
void* sub_00000001410630C0(void*, void*);   // 0x00000001410630C0
void* sub_000000014113DB50(Object_14113DB50_1*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DB50

// 0x000000014113DD30
void* sub_000000014113DD30(void* pArg1, void* pArg2, Object_14113DD30_2* pArg3, unsigned char nArg4, unsigned char nArg5)
{
    Object_14113DD30 tLocal1;
    sub_00000001410630C0(&tLocal1, 0);
    if (pArg3)
    {
        Object_14113DD30_1 tLocal2;
        ((Class_1410686D0*)(&tLocal1))->operator=(sub_000000014113DB50((Object_14113DB50_1*)pArg1, &tLocal2, pArg3->pD8, nArg4, nArg5));
        ((SharedRef_140679190*)(&tLocal2))->SharedRef_140679190::~SharedRef_140679190();
    }
    sub_0000000140675A40(pArg2, &tLocal1);
    ((SharedRef_140679190*)(&tLocal1))->SharedRef_140679190::~SharedRef_140679190();
    return pArg2;
}
