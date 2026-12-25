// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F7660;
struct Object_1457F7660_1;
struct Object_1457F7660_2;
struct Object_1457F7660_2
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x17];
    unsigned char nF0;                      // 0xF0
};
struct Object_1457F7660_1
{
    char _unk0x00[0x10];
};
struct Object_1457F7660
{
    char _unk0x00[0x40];
};

void* sub_00000001457AA4A0(void*);   // 0x00000001457AA4A0
void* sub_00000001457F8670(void*, int, float);   // 0x00000001457F8670
void* sub_00000001457F92E0(void*, void*);   // 0x00000001457F92E0
void sub_00000001457F9B70(void*);   // 0x00000001457F9B70
void* sub_00000001457F9CF0(void*, void*);   // 0x00000001457F9CF0
bool sub_00000001457F9DB0(void*);   // 0x00000001457F9DB0
void* sub_00000001457F9EC0(void*);   // 0x00000001457F9EC0
void* sub_00000001457FA460(void*);   // 0x00000001457FA460
void sub_0000000145A35C40(void*);   // 0x0000000145A35C40
void sub_0000000145A35E80(void*, void*);   // 0x0000000145A35E80

// 0x00000001457F7660
void sub_00000001457F7660(Object_1457F7660_2* pArg1, int nArg2, float fArg3)
{
    Object_1457F7660 tLocal1;
    Object_1457F7660_1 tLocal2;
    sub_00000001457F9CF0(&pArg1->nD8, sub_00000001457F92E0(&tLocal2, sub_00000001457F8670(&tLocal1, nArg2, fArg3)));
    sub_00000001457F9B70(&tLocal2);
    sub_0000000145A35C40(&tLocal1);
    if (sub_00000001457F9DB0(&pArg1->nF0))
    {
        void* pLocal3 = sub_00000001457FA460(sub_00000001457AA4A0(&pArg1->nF0));
        void* pLocal4 = sub_00000001457F9EC0(&pArg1->nD8);
        sub_0000000145A35E80(pLocal3, pLocal4);
    }
}
