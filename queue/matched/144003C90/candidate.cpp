// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144003C90;
struct Object_144003C90_1;
struct Object_144003C90_2;
struct Object_144003C90_3;
struct Object_144003C90_4;
struct Object_144003C90_5;
struct Object_144003C90_5
{
    void* _unk0x00[2];
};
struct Object_144003C90_4
{
    void* _unk0x00[2];
};
struct Object_144003C90_3
{
    char _unk0x00[0x180];
    void* p180;                             // 0x180
};
struct Object_144003C90_1
{
    short n00;                              // 0x00
    short _unk0x02;
    short n04;                              // 0x04
    short _unk0x06;
    void* _unk0x08[4];
};
struct Object_144003C90_2
{
    char _unk0x00[0x10];
    Object_144003C90_1 t10;                 // 0x10
};
struct Object_144003C90
{
    void* _unk0x00[2];
};

extern char g_000000014B84D508[];   // 0x000000014B84D508
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460
bool sub_000000014400BA80(void*, void*);   // 0x000000014400BA80
void* sub_000000014400BB30(void*);   // 0x000000014400BB30
void* sub_000000014400E3C0(void*, void*);   // 0x000000014400E3C0
void* sub_000000014400E400(void*, void*, void*);   // 0x000000014400E400

// 0x0000000144003C90
void sub_0000000144003C90(Object_144003C90_3* pArg1, void* pArg2)
{
    Object_144003C90 tLocal1;
    sub_0000000140384160_Arg(&tLocal1, pArg2);
    void* pLocal2;
    sub_000000014400E400(g_000000014B84D508, &pLocal2, &tLocal1);
    void* pLocal3 = &pLocal2;
    void* pLocal4;
    if (sub_000000014400BA80(pLocal3, sub_000000014400E3C0(g_000000014B84D508, &pLocal4)))
    {
        Object_144003C90_1 tLocal5;
        tLocal5 = ((Object_144003C90_2*)sub_000000014400BB30(pLocal3))->t10;
        void* pLocal6 = pArg1->p180;
        void* pLocal7 = sub_00000001406994F0(pLocal6, (void*)"ClassTitle");
        Object_144003C90_4 tLocal8;
        sub_0000000140384160_Arg(&tLocal8, sub_0000000140F44550(tLocal5.n00));
        sub_00000001415D8460(pLocal7, &tLocal8);
        void* pLocal9 = pArg1->p180;
        void* pLocal10 = sub_00000001406994F0(pLocal9, (void*)"ClassDescription");
        Object_144003C90_5 tLocal11;
        sub_0000000140384160_Arg(&tLocal11, sub_0000000140F44550(tLocal5.n04));
        sub_00000001415D8460(pLocal10, &tLocal11);
    }
}
