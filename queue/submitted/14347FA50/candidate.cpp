// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347FA50;
struct Object_14347FA50_1;
struct Object_14347FA50_1
{
    char _unk0x00[0x10];
};
struct Object_14347FA50
{
    char _unk0x00[0x40];
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_000000014347A7D0(void*, void*, int, int);   // 0x000000014347A7D0
char sub_000000014347CC40(int);   // 0x000000014347CC40
void sub_000000014347F580(void*, void*, void*, void*);   // 0x000000014347F580
void* sub_00000001434814E0(void*, int);   // 0x00000001434814E0
int sub_0000000143481710(void*);   // 0x0000000143481710
void sub_00000001434AE760(void*);   // 0x00000001434AE760
void* sub_00000001434AEE00(void*, void*, int);   // 0x00000001434AEE00
void sub_00000001434AEEB0(void*, int);   // 0x00000001434AEEB0

// 0x000000014347FA50
void sub_000000014347FA50(void* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    if (sub_000000014347CC40(*pArg4))
        return;
    Object_14347FA50 tLocal1;
    sub_0000000140C5D660(&tLocal1);
    sub_00000001434AEE00(pArg2, &tLocal1, -1);
    Object_14347FA50_1 tLocal2;
    sub_00000001434814E0(&tLocal2, 0);
    sub_000000014347F580(pArg1, &tLocal1, &tLocal2, pArg4);
    if (sub_000000014347CC40(*pArg4))
    {
        sub_00000001434AE760(&tLocal2);
        sub_00000001433DA3A0(&tLocal1);
        return;
    }
    if (!sub_0000000143481710(&tLocal2))
    {
        *pArg4 = 0x10002;
        sub_00000001434AE760(&tLocal2);
        sub_00000001433DA3A0(&tLocal1);
        return;
    }
    sub_00000001434AEEB0(pArg2, sub_0000000143481710(&tLocal2));
    sub_000000014347A7D0(pArg3, &tLocal1, 0, sub_0000000143481710(&tLocal2));
    sub_00000001434AE760(&tLocal2);
    sub_00000001433DA3A0(&tLocal1);
}
