// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_145157EA0;
struct Object_145793CF0;
struct Object_145793CF0_1;
struct Object_1457D29C0;
struct Object_145792930;
struct Object_145792930_1;
struct Object_145792930_2;
struct Object_145792930_3;
struct Object_145792930_4;
struct Object_145792930_5;
struct Object_145792930
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x50];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                  // 0x90
};
struct Object_145792930_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x2F];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x7F];
};
struct Object_145792930_2
{
    void* _unk0x00[3];
};
struct Object_145792930_3
{
    void* _unk0x00[2];
};
struct Object_145792930_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_145792930_5
{
    long long _unk0x00[3];
};
struct Interface_145792930
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3();
};
struct Interface_145792930_1
{
    virtual void vf0();
    virtual void vf1(void*);
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000145157EA0(Object_145157EA0*);   // 0x0000000145157EA0
int sub_000000014577F3A0();   // 0x000000014577F3A0
unsigned long long sub_0000000145793CF0(Object_145793CF0_1*, Object_145793CF0*);   // 0x0000000145793CF0
void* sub_0000000145794A30(void*, void*);   // 0x0000000145794A30
void sub_0000000145794F40(void*);   // 0x0000000145794F40
bool sub_0000000145795380(void*, void*);   // 0x0000000145795380
void* sub_0000000145795740(void*);   // 0x0000000145795740
void* sub_0000000145795790(void*);   // 0x0000000145795790
void* sub_00000001457958A0(void*, void*, int);   // 0x00000001457958A0
void* sub_0000000145795910(void*);   // 0x0000000145795910
void* sub_0000000145796970(void*, void*);   // 0x0000000145796970
void* sub_0000000145797030(void*, void*);   // 0x0000000145797030
void sub_0000000145797280(void*, void*, void*);   // 0x0000000145797280
void sub_00000001457977D0(void*, void*);   // 0x00000001457977D0
void* sub_00000001457988E0(void*);   // 0x00000001457988E0
void* sub_00000001457D29C0(Object_1457D29C0*, void*);   // 0x00000001457D29C0

// 0x0000000145792930
void sub_0000000145792930(Object_145792930* pArg1, void* pArg2)
{
    Object_145792930_1 tLocal3;
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
    {
        void* pLocal1 = sub_00000001457988E0(&pArg1->n90);
        void* pLocal2 = c_str(sub_000000014376FAD0(&tLocal3.n88, pArg2));
        LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metrics_manager.cpp", 153, "DeleteStaleInternalMetrics(%s) : test %zu metrics", pLocal2, pLocal1);
        FreeBuffer(*(Buffer*)(&tLocal3.n88));
    }
    void* pLocal4 = &pArg1->n90;
    Object_145792930_2 tLocal5;
    sub_0000000145796970(pLocal4, &tLocal5);
    void* pLocal6;
    while ((pLocal6 = &pArg1->n90, sub_0000000145795380(&tLocal5, sub_0000000145797030(pLocal6, &tLocal3.n40))))
    {
        Object_145792930_3 tLocal7;
        sub_0000000145794A30(&tLocal7, sub_0000000145795790(&tLocal5));
        void* pLocal8 = ((Object_145792930_4*)sub_0000000145795790(&tLocal5))->p10;
        void* pLocal9 = sub_0000000145795740(&tLocal7);
        if (!((Interface_145792930*)pLocal9)->vf3() || sub_0000000145793CF0((Object_145793CF0_1*)(&pLocal8), (Object_145793CF0*)(&pArg2)) < (unsigned long long)((long long)pArg1->p18 * 1000))
        {
            sub_0000000145795910(&tLocal5);
        }
        else
        {
            void* pLocal10 = sub_0000000145795740(&tLocal7);
            ((Interface_145792930_1*)pLocal10)->vf1(&tLocal3.nE0);
            void* pLocal11 = &tLocal3.nE0;
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
            {
                LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metrics_manager.cpp", 167, "... stale metric: %s", c_str(sub_00000001457D29C0((Object_1457D29C0*)pLocal11, &tLocal3.nB0)));
                FreeBuffer(*(Buffer*)(&tLocal3.nB0));
            }
            void* pLocal12 = &pArg1->n70;
            sub_00000001457977D0(pLocal12, pLocal11);
            void* pLocal13 = &pArg1->n90;
            *(Object_145792930_5*)(&tLocal3) = *(Object_145792930_5*)sub_00000001457958A0(&tLocal5, &tLocal3.n58, 0);
            *(Object_145792930_5*)(&tLocal3.n20) = *(Object_145792930_5*)(&tLocal3);
            sub_0000000145797280(pLocal13, &tLocal3.n70, &tLocal3.n20);
            sub_0000000145157EA0((Object_145157EA0*)(&tLocal3.nE0));
        }
        sub_0000000145794F40(&tLocal7);
    }
}
