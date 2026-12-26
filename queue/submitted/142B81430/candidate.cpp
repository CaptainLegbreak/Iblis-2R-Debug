// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14309C770;
struct Object_14309C770_4;
struct Object_142B81430;
struct Object_142B81430;
struct Object_142B81430_2;
struct Object_142B81430_3;
struct Object_142B81430_4;
struct Object_142B81430
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_142B81430_2
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_142B81430_3
{
    char _unk0x00[0x2E40];
    void* p2E40;                        // 0x2E40
    char _unk0x2E48[0x23740];
    unsigned char n26588;               // 0x26588
};
struct Object_142B81430_4
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

struct Temp_142B6E840
{
    Temp_142B6E840(void*);   // 0x0000000142B6DA10
    // iblis: differs a constructor
    ~Temp_142B6E840();   // 0x0000000142B6E840
    void* aData[1];
};
Temp_142B6E840 Made_142C86E80(void*);   // 0x0000000142C86E80
// iblis: differs a constructor
struct PooledRef_1407E4300
{
    ~PooledRef_1407E4300();   // 0x0000000142B6E840
    void* _unk0x00[1];
};
void* sub_0000000142B6F8E0(void*);   // 0x0000000142B6F8E0
void sub_0000000142C86E40(void*, void*);   // 0x0000000142C86E40
void* sub_0000000142C86E80(void*, void*);   // 0x0000000142C86E80
void* sub_0000000142CA1610(void*, void*);   // 0x0000000142CA1610
void* sub_000000014309C770(Object_14309C770*, void*, void*, void*, Object_14309C770_4*);   // 0x000000014309C770

// 0x0000000142B81430
void* sub_0000000142B81430(Object_142B81430_3* pArg1, void* pArg2, void* pArg3, Object_142B81430_2* pArg4)
{
    void* pLocal1;
    sub_0000000142C86E80(&pLocal1, 0);
    Object_142B81430 tLocal2;
    tLocal2 = *(Object_142B81430*)pArg3;
    tLocal2.p08 = pArg4->p40;
    void* pLocal3 = &pArg1->n26588;
    void* pLocal4;
    sub_0000000142CA1610(&pLocal1, sub_000000014309C770((Object_14309C770*)pLocal3, &pLocal4, &tLocal2, pArg4, (Object_14309C770_4*)pArg1->p2E40));
    ((PooledRef_1407E4300*)(&pLocal4))->PooledRef_1407E4300::~PooledRef_1407E4300();
    sub_0000000142C86E40(pArg2, (void*)&(const Temp_142B6E840&)(((Object_142B81430_4*)sub_0000000142B6F8E0(&pLocal1))->p18 ? Temp_142B6E840(&pLocal1) : Made_142C86E80(0)));
    ((PooledRef_1407E4300*)(&pLocal1))->PooledRef_1407E4300::~PooledRef_1407E4300();
    return pArg2;
}
