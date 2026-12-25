// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434ACDA0;
struct Object_1434ACDA0_1;
struct Object_1434ACDA0_2;
struct Object_1434ACDA0_2
{
    char _unk0x00[0x40];
};
struct Object_1434ACDA0_1
{
    char _unk0x00[0x80];
};
struct Object_1434ACDA0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

void* sub_00000001433D9E10(void*, void*);   // 0x00000001433D9E10
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_00000001433DDA00(void*, void*);   // 0x00000001433DDA00
int sub_0000000145355120(void*, int, int, int, int);   // 0x0000000145355120

// 0x00000001434ACDA0
void* sub_00000001434ACDA0(Object_1434ACDA0* pArg1, void* pArg2)
{
    if (pArg1->n48 != -1)
    {
        Object_1434ACDA0_1 tLocal1;
        sub_0000000145355120(&tLocal1, 64, pArg1->n48, 10, 0);
        Object_1434ACDA0_2 tLocal2;
        sub_00000001433D9E10(&tLocal2, &tLocal1);
        sub_00000001433DDA00(pArg2, &tLocal2);
        sub_00000001433DA3A0(&tLocal2);
    }
    return pArg2;
}
