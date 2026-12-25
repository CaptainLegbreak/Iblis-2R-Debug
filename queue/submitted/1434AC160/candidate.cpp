// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AC160;
struct Object_1434AC160_1;
struct Object_1434AC160_2;
struct Object_1434AC160_2
{
    char _unk0x00[0x20];
};
struct Object_1434AC160_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1434AC160
{
    char _unk0x00[0xD0];
};

void sub_00000001434690E0(void*);   // 0x00000001434690E0
void* sub_0000000143469C30(void*, int, void*, void*);   // 0x0000000143469C30
void sub_000000014346A8E0(void*);   // 0x000000014346A8E0
void* sub_00000001434ABA40(void*, void*);   // 0x00000001434ABA40
void* sub_00000001434ABAD0(void*, void*, void*);   // 0x00000001434ABAD0
void sub_00000001434ABC60(void*);   // 0x00000001434ABC60
char sub_00000001434ACAE0(int);   // 0x00000001434ACAE0

// 0x00000001434AC160
void* sub_00000001434AC160(Object_1434AC160_1* pArg1, void* pArg2, int nArg3, int* pArg4)
{
    Object_1434AC160 tLocal1;
    sub_000000014346A8E0(&tLocal1);
    sub_0000000143469C30(pArg1->p08, nArg3, &tLocal1, pArg4);
    Object_1434AC160_2 tLocal2;
    sub_00000001434ABAD0(&tLocal2, &tLocal1, pArg4);
    if (sub_00000001434ACAE0(*pArg4))
        sub_00000001434690E0(&tLocal1);
    sub_00000001434ABA40(pArg2, &tLocal2);
    sub_00000001434ABC60(&tLocal2);
    return pArg2;
}
