// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B66730;
struct Object_142B66730_1;
struct Object_142B66730_10;
struct Object_142B66730_11;
struct Object_142B66730_12;
struct Object_142B66730_2;
struct Object_142B66730_3;
struct Object_142B66730_4;
struct Object_142B66730_5;
struct Object_142B66730_6;
struct Object_142B66730_7;
struct Object_142B66730_8;
struct Object_142B66730_9;
struct ShaderManager;
struct Object_142B66730_12
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142B66730_11
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142B66730_10
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142B66730_9
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142B66730_8
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142B66730_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142B66730_6
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142B66730_5
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142B66730_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142B66730_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142B66730_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x2F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x2F];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x2F];
    unsigned char n110;                     // 0x110
    char _unk0x111[0xF];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x7];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x2F];
    unsigned char n158;                     // 0x158
};
struct Object_142B66730_1
{
    void* _unk0x00[3];
};
struct Object_142B66730
{
    void* _unk0x00[2];
};
struct ShaderManager
{
    unsigned char n00;                      // 0x00
};

extern unsigned char g_0000000147948196;   // 0x0000000147948196
extern char g_000000014794A938[];   // 0x000000014794A938
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_0000000142B66460(void*, void*, void*);   // 0x0000000142B66460
void* sub_0000000142B6DF20(void*, void*, unsigned char);   // 0x0000000142B6DF20
void* sub_0000000142B6EE20(void*, void*);   // 0x0000000142B6EE20
bool sub_0000000142B6F7B0(void*);   // 0x0000000142B6F7B0
void* sub_0000000142B6F920(void*);   // 0x0000000142B6F920
void sub_0000000142B762F0(void*);   // 0x0000000142B762F0
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000142B66730
void UnloadShader(ShaderManager* pArg1, void* pArg2)
{
    Object_142B66730 tLocal1;
    sub_0000000142B6DF20(&tLocal1, &pArg1->n00, g_0000000147948196);
    Object_142B66730_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_000000014794A938, 1);
    sub_0000000142B762F0(&tLocal1);
    sub_000000014033AAB0(&tLocal2);
    if (sub_0000000142B6F7B0(&((Object_142B66730_2*)pArg2)->n38) && ((Object_142B66730_3*)sub_0000000142B6F920(&((Object_142B66730_2*)pArg2)->n38))->p08)
    {
        void* pLocal3 = ((Object_142B66730_4*)sub_0000000142B6F920(&((Object_142B66730_2*)pArg2)->n38))->p08;
        sub_00000001437D56D0(pLocal3);
    }
    if (sub_0000000142B6F7B0(&((Object_142B66730_2*)pArg2)->n80) && ((Object_142B66730_5*)sub_0000000142B6F920(&((Object_142B66730_2*)pArg2)->n80))->p08)
    {
        void* pLocal4 = ((Object_142B66730_6*)sub_0000000142B6F920(&((Object_142B66730_2*)pArg2)->n80))->p08;
        sub_00000001437D56D0(pLocal4);
    }
    if (sub_0000000142B6F7B0(&((Object_142B66730_2*)pArg2)->nC8) && ((Object_142B66730_7*)sub_0000000142B6F920(&((Object_142B66730_2*)pArg2)->nC8))->p08)
    {
        void* pLocal5 = ((Object_142B66730_8*)sub_0000000142B6F920(&((Object_142B66730_2*)pArg2)->nC8))->p08;
        sub_00000001437D56D0(pLocal5);
    }
    if (sub_0000000142B6F7B0(&((Object_142B66730_2*)pArg2)->n110) && ((Object_142B66730_9*)sub_0000000142B6F920(&((Object_142B66730_2*)pArg2)->n110))->p08)
    {
        void* pLocal6 = ((Object_142B66730_10*)sub_0000000142B6F920(&((Object_142B66730_2*)pArg2)->n110))->p08;
        sub_00000001437D56D0(pLocal6);
    }
    if (sub_0000000142B6F7B0(&((Object_142B66730_2*)pArg2)->n158) && ((Object_142B66730_11*)sub_0000000142B6F920(&((Object_142B66730_2*)pArg2)->n158))->p08)
    {
        void* pLocal7 = ((Object_142B66730_12*)sub_0000000142B6F920(&((Object_142B66730_2*)pArg2)->n158))->p08;
        sub_00000001437D56D0(pLocal7);
    }
    sub_0000000142B6EE20(&((Object_142B66730_2*)pArg2)->n38, nullptr);
    sub_0000000142B6EE20(&((Object_142B66730_2*)pArg2)->n80, nullptr);
    sub_0000000142B6EE20(&((Object_142B66730_2*)pArg2)->nC8, nullptr);
    sub_0000000142B6EE20(&((Object_142B66730_2*)pArg2)->n110, nullptr);
    sub_0000000142B6EE20(&((Object_142B66730_2*)pArg2)->n158, nullptr);
    sub_0000000142B66460(pArg1, &((Object_142B66730_2*)pArg2)->n00, &((Object_142B66730_2*)pArg2)->n08);
    sub_0000000142B66460(pArg1, &((Object_142B66730_2*)pArg2)->n48, &((Object_142B66730_2*)pArg2)->n50);
    sub_0000000142B66460(pArg1, &((Object_142B66730_2*)pArg2)->n90, &((Object_142B66730_2*)pArg2)->n98);
    sub_0000000142B66460(pArg1, &((Object_142B66730_2*)pArg2)->nD8, &((Object_142B66730_2*)pArg2)->nE0);
    sub_0000000142B66460(pArg1, &((Object_142B66730_2*)pArg2)->n120, &((Object_142B66730_2*)pArg2)->n128);
    sub_00000001416FDD60(&tLocal1);
}
