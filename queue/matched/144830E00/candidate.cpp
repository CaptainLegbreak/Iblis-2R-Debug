// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144830E00;
struct Object_144830E00_1;
struct Object_144830E00_2;
struct Object_144830E00_3;
struct sub_00000001448363A0_Arg;
struct sub_00000001448363A0_Arg
{
    sub_00000001448363A0_Arg(void*, void*);   // 0x00000001448363A0
    sub_00000001448363A0_Arg(const sub_00000001448363A0_Arg&);
    char _unk0x00[0x68];
};
struct Object_144830E00_3
{
    char _unk0x00[0x28];
};
struct Object_144830E00_2
{
    char _unk0x00[0x30];
};
struct Object_144830E00_1
{
    char _unk0x00[0x40];
};
struct Object_144830E00
{
    void* _unk0x00[3];
};

void sub_0000000143C9A1B0(void*);   // 0x0000000143C9A1B0
bool sub_0000000144830FC0(void*);   // 0x0000000144830FC0
void* sub_0000000144832090(void*, sub_00000001448363A0_Arg);   // 0x0000000144832090
void* sub_00000001448375A0(void*);   // 0x00000001448375A0
void sub_0000000144837DA0(void*);   // 0x0000000144837DA0
void* sub_0000000144838040(void*, void*);   // 0x0000000144838040
void sub_0000000144838EB0(void*, int, void*);   // 0x0000000144838EB0
void* sub_00000001448393C0(void*);   // 0x00000001448393C0
void* sub_000000014483B270(void*);   // 0x000000014483B270
bool sub_000000014483B320(void*);   // 0x000000014483B320
void* sub_000000014483B3D0(void*);   // 0x000000014483B3D0
void* sub_000000014483B530(void*);   // 0x000000014483B530
void* sub_000000014483B700(void*);   // 0x000000014483B700
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144BC1CF0(void*, void*);   // 0x0000000144BC1CF0
void* sub_0000000144CD8820(void*);   // 0x0000000144CD8820
void sub_0000000144CD8880(void*);   // 0x0000000144CD8880
void sub_0000000144CE4470(int, void*, void*, void*);   // 0x0000000144CE4470

// 0x0000000144830E00
void sub_0000000144830E00(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_0000000144830FC0(pArg2) || sub_000000014483B320(pArg3))
    {
        Object_144830E00 tLocal1;
        sub_0000000144838EB0(pArg4, 7, sub_00000001448375A0(&tLocal1));
        sub_0000000143C9A1B0(&tLocal1);
        return;
    }
    Object_144830E00_1 tLocal2;
    sub_0000000144CD8820(&tLocal2);
    sub_0000000144838040(sub_000000014483B530(&tLocal2), pArg2);
    void* pLocal3 = pArg3;
    Object_144830E00_2* pLocal4 = (Object_144830E00_2*)sub_000000014483B270(pLocal3);
    for (Object_144830E00_2* pLocal5 = (Object_144830E00_2*)sub_000000014483B3D0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_144830E00_2* pLocal6 = pLocal4;
        void* pLocal7 = sub_00000001448393C0(sub_000000014483B700(&tLocal2));
        sub_0000000144BC1CF0(pLocal7, pLocal6);
    }
    Object_144830E00_3 tLocal8;
    sub_0000000144832090(&tLocal8, sub_00000001448363A0_Arg(pArg4, &tLocal2));
    sub_0000000144CE4470(sub_0000000144A13080(pArg1), &tLocal2, &tLocal8, nullptr);
    sub_0000000144837DA0(&tLocal8);
    sub_0000000144CD8880(&tLocal2);
}
