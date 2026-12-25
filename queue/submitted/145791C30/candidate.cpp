// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_145795580;
struct Object_1457D29C0;
struct sub_000000014033A950_Object;
struct Object_145791C30;
struct Object_145791C30_1;
struct Object_145791C30_2;
struct Object_145791C30_3;
struct Object_145791C30_4;
struct Object_145791C30
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x5C];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                  // 0x70
};
struct Object_145791C30_1
{
    long long _unk0x00[16];
};
struct Object_145791C30_2
{
    void* _unk0x00[3];
};
struct Object_145791C30_3
{
    void* _unk0x00[2];
    int _unk0x10;
};
struct Object_145791C30_4
{
    char _unk0x00[0x28];
};
struct Interface_145791C30
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
};
struct Interface_145791C30_1
{
    virtual void vf0();
    virtual void vf1(void*);
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* c_str(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
float sub_0000000145157EA0(void*);   // 0x0000000145157EA0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_00000001457952D0(void*, void*);   // 0x00000001457952D0
bool sub_00000001457953D0(void*, void*);   // 0x00000001457953D0
void* sub_0000000145795580(Object_145795580*, void*);   // 0x0000000145795580
void* sub_0000000145795740(void*);   // 0x0000000145795740
void* sub_00000001457970A0(void*, void*);   // 0x00000001457970A0
void* sub_0000000145797A90(void*, void*, void*);   // 0x0000000145797A90
void* sub_00000001457D29C0(Object_1457D29C0*, void*);   // 0x00000001457D29C0

// 0x0000000145791C30
unsigned char sub_0000000145791C30(Object_145791C30* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000145795740(pArg2);
    if (((Interface_145791C30*)pLocal1)->vf2() != (void*)(unsigned long long)pArg1->n08)
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
        {
            LogWrite("Telemetry", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metrics_manager.cpp", 248, "The granularity of the metrics should be %llu", pArg1->n08);
        }
        return 0;
    }
    void* pLocal2;
    Lock_143E5C680(&pLocal2, &pArg1->n68);
    void* pLocal3 = sub_0000000145795740(pArg2);
    Object_145791C30_1 tLocal4;
    ((Interface_145791C30_1*)pLocal3)->vf1(&tLocal4);
    void* pLocal5 = &tLocal4;
    void* pLocal6 = &pArg1->n70;
    Object_145791C30_2 tLocal7;
    sub_0000000145797A90(pLocal6, &tLocal7, pLocal5);
    void* pLocal8 = &pArg1->n70;
    Object_145791C30_3 tLocal9;
    if (sub_00000001457953D0(&tLocal7, sub_00000001457970A0(pLocal8, &tLocal9)))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
        {
            Object_145791C30_4 tLocal10;
            LogWrite("Telemetry", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metrics_manager.cpp", 257, "Metrics with the same identity '%s' already exists.", c_str(sub_00000001457D29C0((Object_1457D29C0*)pLocal5, &tLocal10)));
            FreeBuffer(*(Buffer*)(&tLocal10));
        }
        unsigned char nLocal11 = 0;
        sub_0000000145157EA0(&tLocal4);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return (unsigned char)nLocal11;
    }
    void* pLocal12 = &pArg1->n70;
    sub_00000001457952D0(sub_0000000145795580((Object_145795580*)pLocal12, pLocal5), pArg2);
    unsigned char nLocal13 = 1;
    sub_0000000145157EA0(&tLocal4);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    return (unsigned char)nLocal13;
}
