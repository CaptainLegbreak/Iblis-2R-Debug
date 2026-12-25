// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457910F0;
struct Object_1457910F0_1;
struct Object_1457910F0_2;
struct Object_1457910F0_3;
struct Object_1457910F0_4;
struct Object_145795580;
struct Object_1457D29C0;
struct sub_000000014033A950_Object;
struct Object_1457910F0_4
{
    void* _unk0x00[2];
};
struct Object_1457910F0_3
{
    void* _unk0x00[3];
};
struct Object_1457910F0_2
{
    void* _unk0x00[3];
};
struct Object_1457910F0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
};
struct Object_1457910F0
{
    void* _unk0x00[2];
};
struct Buffer
{
    void* _unk0x00[6];
};
struct Object_1457D29C0
{
    char _unk0x00[0x80];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
float sub_0000000145157EA0(void*);   // 0x0000000145157EA0
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_0000000145792080(void*, void*, void*, void*, int);   // 0x0000000145792080
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145793790(void*, void*, void*, int);   // 0x0000000145793790
void* sub_0000000145794200(void*);   // 0x0000000145794200
void* sub_00000001457949C0(void*, void*);   // 0x00000001457949C0
void* sub_0000000145794AC0(void*);   // 0x0000000145794AC0
void sub_0000000145794F40(void*);   // 0x0000000145794F40
void* sub_00000001457952D0(void*, void*);   // 0x00000001457952D0
bool sub_00000001457953D0(void*, void*);   // 0x00000001457953D0
void* sub_0000000145795580(Object_145795580*, void*);   // 0x0000000145795580
bool sub_0000000145795700(void*);   // 0x0000000145795700
void* sub_00000001457970A0(void*, void*);   // 0x00000001457970A0
void* sub_0000000145797A90(void*, void*, void*);   // 0x0000000145797A90
void* sub_00000001457D29C0(Object_1457D29C0*, void*);   // 0x00000001457D29C0

// 0x00000001457910F0
void* sub_00000001457910F0(Object_1457910F0_1* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    Object_1457910F0 tLocal1;
    sub_0000000145792080(pArg1, &tLocal1, pArg3, pArg4, nArg5);
    if (!sub_0000000145795700(&tLocal1))
    {
        sub_0000000145794AC0(pArg2);
        sub_0000000145794F40(&tLocal1);
        return pArg2;
    }
    Object_1457D29C0 tLocal2;
    sub_0000000145793790(&tLocal2, pArg3, pArg4, nArg5);
    void* pLocal3;
    sub_0000000140339D20(&pLocal3, &pArg1->n68);
    void* pLocal4 = &pArg1->n70;
    Object_1457910F0_2 tLocal5;
    sub_0000000145797A90(pLocal4, &tLocal5, &tLocal2);
    void* pLocal6 = &pArg1->n70;
    Object_1457910F0_3 tLocal7;
    if (sub_00000001457953D0(&tLocal5, sub_00000001457970A0(pLocal6, &tLocal7)))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
        {
            Buffer tLocal8;
            LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metrics_manager.cpp", 85, (char const*)"Metrics with the same identity '%s' already exists.", sub_000000014033DC20(sub_00000001457D29C0(&tLocal2, &tLocal8)));
            FreeBuffer(tLocal8);
        }
        sub_0000000145794AC0(pArg2);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
        sub_0000000145157EA0(&tLocal2);
        sub_0000000145794F40(&tLocal1);
        return pArg2;
    }
    Object_1457910F0_4 tLocal9;
    sub_00000001457949C0(&tLocal9, sub_0000000145794200(&tLocal1));
    Object_145795580* pLocal10 = (Object_145795580*)(&pArg1->n70);
    sub_00000001457952D0(sub_0000000145795580(pLocal10, &tLocal2), &tLocal9);
    sub_00000001457949C0(pArg2, &tLocal9);
    sub_0000000145794F40(&tLocal9);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
    sub_0000000145157EA0(&tLocal2);
    sub_0000000145794F40(&tLocal1);
    return pArg2;
}
