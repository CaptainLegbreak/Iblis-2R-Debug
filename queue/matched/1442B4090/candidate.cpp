// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B4090;
struct Object_1442B4090_1;
struct Object_1442B4090_2;
struct Object_1442B4090_3;
struct Object_1442B4090_4;
struct Object_1442B4090_4
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
};
struct Object_1442B4090_3
{
    char _unk0x00[0x18];
    Object_1442B4090_4** p18;               // 0x18
};
struct Object_1442B4090_2
{
    char _unk0x00[0x1B8];
    int n1B8;                               // 0x1B8
    char _unk0x1BC[0x4];
    Object_1442B4090_3* p1C0;               // 0x1C0
};
struct Object_1442B4090_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_1442B4090
{
    char _unk0x00[0x8];
};

extern char g_0000000149CA9A28[];   // 0x0000000149CA9A28
void* sub_00000001442B16E0(void*, int);   // 0x00000001442B16E0
void sub_00000001442B18A0(void*, void*, void*);   // 0x00000001442B18A0
void sub_00000001442B2570(void*, void*);   // 0x00000001442B2570

// 0x00000001442B4090
int sub_00000001442B4090(Object_1442B4090_2* pArg1, Object_1442B4090* pArg2)
{
    ++pArg2;
    Object_1442B4090_1* pLocal1 = *(Object_1442B4090_1**)((char*)pArg2 - 8);
    if (pArg1->n1B8 != 0)
    {
        sub_00000001442B2570(pArg1, g_0000000149CA9A28);
        return 4;
    }
    if (pLocal1)
    {
        Object_1442B4090_3* pLocal2 = pArg1->p1C0;
        Object_1442B4090_4** pLocal3 = pLocal2->p18;
        void* pLocal4 = sub_00000001442B16E0(&(*pLocal3)->n270, pLocal1->n00);
        if (!pLocal4)
            return 1;
        sub_00000001442B18A0(&pLocal1->n08, pLocal4, nullptr);
        return 0;
    }
    else
        return 8;
}
