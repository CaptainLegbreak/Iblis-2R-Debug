// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435E72B0;
struct Object_1435E72B0_1;
struct Object_1435E72B0_2;
struct Object_1435E72B0_3;
struct Object_1435E72B0_4;
struct Object_1435E72B0_4
{
    char _unk0x00;
};
struct Object_1435E72B0_3
{
    char _unk0x00;
};
struct Object_1435E72B0_2
{
    char _unk0x00;
};
struct Object_1435E72B0_1
{
    char _unk0x00;
};
struct Object_1435E72B0
{
    char _unk0x00;
};

extern char g_000000014B07BEBC[];   // 0x000000014B07BEBC
int sub_0000000140343AD0(void*, int);   // 0x0000000140343AD0
int sub_0000000140343B10(void*, void*, int);   // 0x0000000140343B10
void* sub_00000001435E7590(void*);   // 0x00000001435E7590
void* sub_00000001435E75A0(void*);   // 0x00000001435E75A0
void* sub_00000001435E75B0(void*);   // 0x00000001435E75B0
void* sub_00000001435E75C0(void*);   // 0x00000001435E75C0
void* sub_00000001435E75D0(void*);   // 0x00000001435E75D0
int sub_0000000143665150(int, void*, void*, void*, void*, void*);   // 0x0000000143665150

// 0x00000001435E72B0
bool sub_00000001435E72B0()
{
    int nLocal1 = 1;
    if (sub_0000000140343B10(g_000000014B07BEBC, &nLocal1, 5) > 0)
        return true;
    Object_1435E72B0 tLocal2 = {};
    Object_1435E72B0_1 tLocal3 = {};
    Object_1435E72B0_2 tLocal4 = {};
    Object_1435E72B0_3 tLocal5 = {};
    Object_1435E72B0_4 tLocal6 = {};
    int nLocal7 = sub_0000000143665150(3, sub_00000001435E7590(&tLocal6), sub_00000001435E75C0(&tLocal5), sub_00000001435E75A0(&tLocal4), sub_00000001435E75B0(&tLocal3), sub_00000001435E75D0(&tLocal2));
    if (nLocal7 != 0)
        sub_0000000140343AD0(g_000000014B07BEBC, 5);
    return nLocal7 == 0;
}
