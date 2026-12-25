// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B27270;
struct Object_142B27270_1;
struct Object_142B27270_2;
struct Object_142B27270_3;
struct Object_142B27270_4;
struct Object_142B27270_5;
struct Object_142B27270_6;
struct Object_142B355D0_Arg1;
struct Object_142B355D0_Arg2;
struct Object_142B355D0_Arg3;
struct Object_142B355D0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_142B355D0_Arg2
{
    char _unk0x00[0x18];
};
struct Object_142B355D0_Arg1
{
    char _unk0x00[0x18];
};
struct Object_142B27270_6
{
    void* _unk0x00[3];
};
struct Object_142B27270_5
{
    void* _unk0x00[3];
};
struct Object_142B27270_4
{
    void* _unk0x00[3];
};
struct Object_142B27270_3
{
    void* _unk0x00[3];
};
struct Object_142B27270_2
{
    void* _unk0x00[2];
};
struct Object_142B27270_1
{
    void* _unk0x00[2];
};
struct Object_142B27270
{
    char _unk0x00[0x8];
};

extern char g_000000014AFC3660[];   // 0x000000014AFC3660
void* sub_000000014152EB20(void*);   // 0x000000014152EB20
bool sub_0000000142B355D0(Object_142B355D0_Arg1, Object_142B355D0_Arg2, Object_142B355D0_Arg3);   // 0x0000000142B355D0
void* sub_0000000142B38620(void**, void*, void*);   // 0x0000000142B38620
void* sub_0000000142B38E80(void*, void*);   // 0x0000000142B38E80
bool sub_0000000142B43160(void*, ...);   // 0x0000000142B43160
int sub_0000000142B45290(void*);   // 0x0000000142B45290
void* sub_0000000142B55FF0(void*, void*);   // 0x0000000142B55FF0
void* sub_0000000142B56DD0(void*);   // 0x0000000142B56DD0
void* sub_0000000142B57A10(void*, void*);   // 0x0000000142B57A10
void* sub_0000000142B58030(void*);   // 0x0000000142B58030

// 0x0000000142B27270
void sub_0000000142B27270(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = pArg2;
    Object_142B27270* pLocal2 = (Object_142B27270*)sub_0000000142B56DD0(pLocal1);
    for (Object_142B27270* pLocal3 = (Object_142B27270*)sub_0000000142B58030(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142B27270* pLocal4 = pLocal2;
        if (sub_0000000142B45290(sub_000000014152EB20(pLocal4)) > 1)
        {
            Object_142B27270_1 tLocal5;
            Object_142B27270_2 tLocal6;
            tLocal6 = *(Object_142B27270_2*)sub_0000000142B38620((void**)(&tLocal5), pLocal4, &nArg3);
            Object_142B27270_2 tLocal7;
            tLocal7 = tLocal6;
            Object_142B27270_3 tLocal8;
            Object_142B27270_4 tLocal9;
            tLocal9 = *(Object_142B27270_4*)sub_0000000142B57A10(g_000000014AFC3660, &tLocal8);
            Object_142B27270_4 tLocal10;
            tLocal10 = tLocal9;
            Object_142B27270_5 tLocal11;
            Object_142B27270_6 tLocal12;
            tLocal12 = *(Object_142B27270_6*)sub_0000000142B55FF0(g_000000014AFC3660, &tLocal11);
            Object_142B27270_6 tLocal13;
            tLocal13 = tLocal12;
            bool bLocal14 = sub_0000000142B355D0(*(Object_142B355D0_Arg1*)(&tLocal13), *(Object_142B355D0_Arg2*)(&tLocal10), *(Object_142B355D0_Arg3*)(&tLocal7));
            void* pLocal15;
            (void)(bLocal14 || !sub_0000000142B43160(sub_0000000142B38E80(&pLocal15, pLocal4)) || (__debugbreak(), 0));
        }
    }
}
