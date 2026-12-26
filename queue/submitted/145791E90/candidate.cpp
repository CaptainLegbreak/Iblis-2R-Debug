// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145157EA0;
struct sub_000000014033A950_Object;
struct Object_145791E90;
struct Object_145791E90_1;
struct Object_145791E90_2;
struct Object_145791E90_3;
struct Object_145791E90_4;
struct Object_145791E90_5;
struct Object_145791E90_5;
struct Object_145791E90_7;
struct Object_145791E90
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                  // 0x70
};
struct Object_145791E90_1
{
    void* _unk0x00[3];
};
struct Object_145791E90_2
{
    long long _unk0x00[16];
};
struct Object_145791E90_3
{
    void* _unk0x00[3];
};
struct Object_145791E90_4
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_145791E90_5
{
    void* _unk0x00[3];
};
struct Object_145791E90_7
{
    long long _unk0x00[3];
};
struct Interface_145791E90
{
    virtual void vf0();
    virtual void* vf1(void*);
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000145157EA0(Object_145157EA0*);   // 0x0000000145157EA0
int sub_000000014577F3A0();   // 0x000000014577F3A0
bool sub_0000000145793C10(void*, void*);   // 0x0000000145793C10
bool sub_0000000145795330(void*, void*);   // 0x0000000145795330
void* sub_0000000145795740(void*);   // 0x0000000145795740
void* sub_00000001457957C0(void*);   // 0x00000001457957C0
void* sub_00000001457970A0(void*, void*);   // 0x00000001457970A0
void sub_00000001457975C0(void*, void*, Object_145791E90_5);   // 0x00000001457975C0
// iblis: differs a struct is passed by value
void* sub_0000000145797A90(void*, void*, void*);   // 0x0000000145797A90

// 0x0000000145791E90
unsigned char sub_0000000145791E90(Object_145791E90* pArg1, void* pArg2)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, &pArg1->n68);
    void* pLocal2 = &pArg1->n70;
    void* pLocal3 = sub_0000000145795740(pArg2);
    Object_145791E90_2 tLocal5;
    Object_145791E90_1 tLocal4;
    sub_0000000145797A90(pLocal2, &tLocal4, ((Interface_145791E90*)pLocal3)->vf1(&tLocal5));
    sub_0000000145157EA0((Object_145157EA0*)(&tLocal5));
    void* pLocal6 = &pArg1->n70;
    Object_145791E90_3 tLocal7;
    if (sub_0000000145795330(&tLocal4, sub_00000001457970A0(pLocal6, &tLocal7)) || sub_0000000145793C10(&((Object_145791E90_4*)sub_00000001457957C0(&tLocal4))->n80, pArg2))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
        {
            LogWrite("Telemetry", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metrics_manager.cpp", 270, "Could not find the metrics to detach.");
        }
        unsigned char nLocal8 = 0;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return (unsigned char)nLocal8;
    }
    void* pLocal9 = &pArg1->n70;
    Object_145791E90_5 tLocal10;
    tLocal10 = *(Object_145791E90_5*)(&tLocal4);
    Object_145791E90_7 tLocal11;
    sub_00000001457975C0(pLocal9, &tLocal11, tLocal10);
    unsigned char nLocal12 = 1;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return (unsigned char)nLocal12;
}
