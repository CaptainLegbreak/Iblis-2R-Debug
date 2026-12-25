// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14146B330;
struct Object_14146B330_1;
struct Object_14146B330_2;
struct Object_14146B330_3;
struct Object_14146B330_3
{
    void* _unk0x00[8];
};
struct Object_14146B330_2
{
    char _unk0x00[0x10];
};
struct Object_14146B330_1
{
    char _unk0x00[0x40];
};
struct Object_14146B330
{
    char _unk0x00[0x64];
    int n64;                                // 0x64
};

void sub_000000014106FAB0(void*, void*);   // 0x000000014106FAB0
void* sub_00000001411235E0(void*, void*);   // 0x00000001411235E0
void* sub_000000014124E7D0(void*, int);   // 0x000000014124E7D0
bool sub_0000000141409650(void*, int);   // 0x0000000141409650
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7410(void*);   // 0x00000001416F7410
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void* sub_0000000142E6E390(void*, void*);   // 0x0000000142E6E390

// 0x000000014146B330
void sub_000000014146B330(Object_14146B330* pArg1)
{
    void* pLocal1 = sub_0000000142B837F0(sub_0000000142B78350());
    void* pLocal2 = sub_00000001416F7410(sub_00000001416F7130());
    if (pLocal1 && sub_0000000141409650(pLocal2, pArg1->n64))
    {
        void* pLocal3 = sub_000000014124E7D0(pLocal2, pArg1->n64);
        Object_14146B330_1 tLocal4;
        Object_14146B330_2 tLocal5;
        Object_14146B330_3 tLocal6;
        tLocal4 = *(Object_14146B330_1*)sub_00000001411235E0(&tLocal6, sub_0000000142E6E390(pLocal1, &tLocal5));
        sub_000000014106FAB0(pLocal3, &tLocal4);
    }
}
