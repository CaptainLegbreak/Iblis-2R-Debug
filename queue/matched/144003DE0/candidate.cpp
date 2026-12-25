// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144003DE0;
struct Object_144003DE0_1;
struct Object_144003DE0_2;
struct Object_144003DE0_3;
struct Object_144003DE0_4;
struct Object_144003DE0_5;
struct Object_144003DE0_5
{
    void* _unk0x00[2];
};
struct Object_144003DE0_4
{
    void* _unk0x00[2];
};
struct Object_144003DE0_3
{
    char _unk0x00[0x180];
    void* p180;                             // 0x180
};
struct Object_144003DE0_1
{
    short n00;                              // 0x00
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[4];
};
struct Object_144003DE0_2
{
    char _unk0x00[0x10];
    Object_144003DE0_1 t10;                 // 0x10
};
struct Object_144003DE0
{
    void* _unk0x00[2];
};

extern char g_00000001489E2542[];   // 0x00000001489E2542
extern char g_00000001489E2543[];   // 0x00000001489E2543
extern char g_000000014B84D508[];   // 0x000000014B84D508
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int sub_00000001403C2B70(void*, void*);   // 0x00000001403C2B70
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_00000001407447A0(void*);   // 0x00000001407447A0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460
bool sub_000000014400BA80(void*, void*);   // 0x000000014400BA80
void* sub_000000014400BB30(void*);   // 0x000000014400BB30
void* sub_000000014400E3C0(void*, void*);   // 0x000000014400E3C0
void* sub_000000014400E400(void*, void*, void*);   // 0x000000014400E400

// 0x0000000144003DE0
void sub_0000000144003DE0(Object_144003DE0_3* pArg1, void* pArg2)
{
    Object_144003DE0 tLocal1;
    sub_0000000140384160_Arg(&tLocal1, pArg2);
    void* pLocal2;
    sub_000000014400E400(g_000000014B84D508, &pLocal2, &tLocal1);
    void* pLocal3 = &pLocal2;
    void* pLocal4;
    if (sub_000000014400BA80(pLocal3, sub_000000014400E3C0(g_000000014B84D508, &pLocal4)))
    {
        Object_144003DE0_1 tLocal5;
        tLocal5 = ((Object_144003DE0_2*)sub_000000014400BB30(pLocal3))->t10;
        void* pLocal6 = pArg1->p180;
        void* pLocal7 = sub_00000001407447A0(sub_00000001406994F0(pLocal6, (void*)"ClassTitle"));
        void* pLocal8 = sub_0000000140F44550(tLocal5.n00);
        if (!sub_00000001403C2B70(pLocal7, pLocal8))
        {
            void* pLocal9 = pArg1->p180;
            void* pLocal10 = sub_00000001406994F0(pLocal9, (void*)"ClassTitle");
            Object_144003DE0_4 tLocal11;
            sub_0000000140384160_Arg(&tLocal11, g_00000001489E2542);
            sub_00000001415D8460(pLocal10, &tLocal11);
            void* pLocal12 = pArg1->p180;
            void* pLocal13 = sub_00000001406994F0(pLocal12, (void*)"ClassDescription");
            Object_144003DE0_5 tLocal14;
            sub_0000000140384160_Arg(&tLocal14, g_00000001489E2543);
            sub_00000001415D8460(pLocal13, &tLocal14);
        }
    }
}
