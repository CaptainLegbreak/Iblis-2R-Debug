// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101DA80;
struct Object_14101DA80_1;
struct Object_14101DA80_2;
struct Object_14101DA80_3;
struct Object_14101DA80_4;
struct Object_14101DA80_5;
struct Object_14101DA80_5
{
    void* _unk0x00[2];
};
struct Object_14101DA80_4
{
    void* _unk0x00[2];
};
struct Object_14101DA80_3
{
    void* _unk0x00[2];
};
struct Object_14101DA80_2
{
    void* _unk0x00[2];
};
struct Object_14101DA80_1
{
    void* _unk0x00[2];
};
struct Object_14101DA80
{
    void* _unk0x00[2];
};

void* sub_0000000141012900(void*, void*);   // 0x0000000141012900
void sub_0000000141017A00(void*, void*, void*);   // 0x0000000141017A00
void* sub_00000001410283A0(void*, void*);   // 0x00000001410283A0
void* sub_0000000141029830(void*, void*);   // 0x0000000141029830

// 0x000000014101DA80
void sub_000000014101DA80(void* pArg1)
{
    Object_14101DA80 tLocal1;
    Object_14101DA80* pLocal2 = &tLocal1;
    Object_14101DA80_1 tLocal3;
    Object_14101DA80_2 tLocal4;
    tLocal4 = *(Object_14101DA80_2*)sub_0000000141012900(pLocal2, sub_0000000141029830(pArg1, &tLocal3));
    Object_14101DA80_3 tLocal5;
    Object_14101DA80_3* pLocal6 = &tLocal5;
    Object_14101DA80_4 tLocal7;
    Object_14101DA80_5 tLocal8;
    tLocal8 = *(Object_14101DA80_5*)sub_0000000141012900(pLocal6, sub_00000001410283A0(pArg1, &tLocal7));
    Object_14101DA80_2 tLocal9;
    tLocal9 = tLocal4;
    Object_14101DA80_5 tLocal10;
    tLocal10 = tLocal8;
    sub_0000000141017A00(pArg1, &tLocal10, &tLocal9);
}
