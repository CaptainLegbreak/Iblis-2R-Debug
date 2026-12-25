// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417D0FF0;
struct Object_1417D0FF0_1;
struct Object_1417D0FF0_2;
struct Object_1417D0FF0_3;
struct Object_1417D0FF0_4;
struct Object_1417D0FF0_5;
struct Object_1417D0FF0_6;
struct Object_1417D0FF0_7;
struct Object_1417D0FF0_7
{
    void* _unk0x00[8];
};
struct Object_1417D0FF0_6
{
    char _unk0x00[0x40];
};
struct Object_1417D0FF0_5
{
    void* _unk0x00[2];
};
struct Object_1417D0FF0_4
{
    char _unk0x00[0x10];
};
struct Object_1417D0FF0_3
{
    void* _unk0x00[2];
};
struct Object_1417D0FF0_2
{
    char _unk0x00[0xC];
};
struct Object_1417D0FF0_1
{
    char _unk0x00[0xC];
};
struct Object_1417D0FF0
{
    char _unk0x00[0xC];
};

extern Object_1417D0FF0 g_0000000145FEA6C8;   // 0x0000000145FEA6C8
extern Object_1417D0FF0_1 g_0000000145FEAA60;   // 0x0000000145FEAA60
void* sub_00000001408A73E0(void*, void*, void*, void*);   // 0x00000001408A73E0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void* sub_0000000141119810(void*, void*);   // 0x0000000141119810
void* sub_00000001417CB820(void*, void*);   // 0x00000001417CB820
bool sub_00000001419C9650(void*, void*, void*, int);   // 0x00000001419C9650

// 0x00000001417D0FF0
void* sub_00000001417D0FF0(Object_1417D0FF0_6* pArg1, void* pArg2)
{
    Object_1417D0FF0 tLocal1;
    tLocal1 = g_0000000145FEA6C8;
    void* pLocal2;
    void* pLocal3 = &pLocal2;
    sub_00000001419C9650(sub_000000014108FAF0(pLocal3, pArg2), (void*)"translation", &tLocal1, 1);
    Object_1417D0FF0 tLocal4;
    tLocal4 = g_0000000145FEA6C8;
    void* pLocal5;
    void* pLocal6 = &pLocal5;
    sub_00000001419C9650(sub_000000014108FAF0(pLocal6, pArg2), (void*)"rotation", &tLocal4, 1);
    Object_1417D0FF0_1 tLocal7;
    tLocal7 = g_0000000145FEAA60;
    void* pLocal8;
    void* pLocal9 = &pLocal8;
    sub_00000001419C9650(sub_000000014108FAF0(pLocal9, pArg2), (void*)"scale", &tLocal7, 1);
    Object_1417D0FF0_2 tLocal10;
    Object_1417D0FF0_3 tLocal11;
    tLocal10 = *(Object_1417D0FF0_2*)sub_00000001417CB820(&tLocal11, &tLocal4);
    Object_1417D0FF0_4 tLocal12;
    Object_1417D0FF0_5 tLocal13;
    tLocal12 = *(Object_1417D0FF0_4*)sub_0000000141119810(&tLocal13, &tLocal10);
    Object_1417D0FF0_6 tLocal14;
    Object_1417D0FF0_7 tLocal15;
    tLocal14 = *(Object_1417D0FF0_6*)sub_00000001408A73E0(&tLocal15, &tLocal1, &tLocal12, &tLocal7);
    Object_1417D0FF0_6 tLocal16;
    tLocal16 = tLocal14;
    sub_0000000141035170(pArg2);
    *pArg1 = tLocal16;
    return pArg1;
}
