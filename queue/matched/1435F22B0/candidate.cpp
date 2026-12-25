// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F22B0;
struct Object_1435F22B0_1;
struct Object_1435F54C0;
struct Object_1435F22B0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435F22B0
{
    char _unk0x00[0x10];
};
struct Object_1435F54C0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

bool sub_00000001435F1E80(void*);   // 0x00000001435F1E80
void* sub_00000001435F54C0(void*, Object_1435F54C0*);   // 0x00000001435F54C0
int sub_00000001435F6BF0(void*, void*, unsigned int, void*);   // 0x00000001435F6BF0
void sub_00000001435FB9E0(void*);   // 0x00000001435FB9E0
bool sub_00000001435FCC30(void*);   // 0x00000001435FCC30
void sub_00000001435FCCE0(void*, void*, int);   // 0x00000001435FCCE0
void sub_00000001435FD2B0(void*);   // 0x00000001435FD2B0

// 0x00000001435F22B0
int sub_00000001435F22B0(Object_1435F54C0* pArg1, void* pArg2, int nArg3)
{
    if (!sub_00000001435F1E80(pArg1))
        return 6;
    if (pArg1->n28 == 2)
        return 5;
    Object_1435F22B0 tLocal1;
    sub_00000001435F54C0(&tLocal1, pArg1);
    if (sub_00000001435FCC30(&tLocal1))
        sub_00000001435FD2B0(&tLocal1);
    Object_1435F22B0_1 tLocal2;
    int nLocal3 = sub_00000001435F6BF0(pArg1, pArg2, nArg3, &tLocal2);
    if (nLocal3 == 0 && sub_00000001435FCC30(&tLocal1))
        sub_00000001435FCCE0(&tLocal1, pArg2, tLocal2.n08);
    int nLocal4 = nLocal3;
    sub_00000001435FB9E0(&tLocal1);
    return nLocal4;
}
