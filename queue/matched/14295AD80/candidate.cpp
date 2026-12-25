// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14295AD80;
struct Object_14295AD80_1;
struct Object_14295AD80_2;
struct Object_14295AD80_3;
struct Object_14295AD80_3
{
    char _unk0x00[0x3C];
    float f3C;                              // 0x3C
};
struct Object_14295AD80_2
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};
struct Object_14295AD80_1
{
    char _unk0x00[0x398];
    Object_14295AD80* p398;                 // 0x398
};
#pragma pack(push, 1)
struct Object_14295AD80
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
    char _unk0xD8[0x44];
    Object_14295AD80_2 t11C;                // 0x11C
};
#pragma pack(pop)

void* sub_000000014298C300();   // 0x000000014298C300
void* sub_000000014298EBD0();   // 0x000000014298EBD0
void sub_0000000142996790(float, float);   // 0x0000000142996790
float sub_0000000142996C10();   // 0x0000000142996C10
// iblis: differs its result is used here
float sub_000000014299A6A0();   // 0x000000014299A6A0
void sub_00000001429A4AE0(void*, float);   // 0x00000001429A4AE0

// 0x000000014295AD80
float sub_000000014295AD80()
{
    Object_14295AD80* pLocal1 = ((Object_14295AD80_1*)sub_000000014298C300())->p398;
    Object_14295AD80_2 tLocal2;
    tLocal2 = pLocal1->t11C;
    Object_14295AD80_3* pLocal3 = (Object_14295AD80_3*)sub_000000014298EBD0();
    sub_000000014299A6A0();
    sub_0000000142996790(0.0f, -1.0f);
    pLocal1->pD0 = tLocal2.p00;
    sub_00000001429A4AE0(&tLocal2, pLocal3->f3C);
    return sub_0000000142996C10();
}
