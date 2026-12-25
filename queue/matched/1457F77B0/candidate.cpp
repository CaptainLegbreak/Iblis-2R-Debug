// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F77B0;
struct Object_1457F77B0_1;
struct Object_1457F77B0_1
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x6F];
    unsigned char nF0;                      // 0xF0
};
struct Object_1457F77B0
{
    void* _unk0x00[2];
};

void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60
void* sub_00000001457AA4A0(void*);   // 0x00000001457AA4A0
void* sub_00000001457F7F90(void*, void*);   // 0x00000001457F7F90
void sub_00000001457F9B30(void*);   // 0x00000001457F9B30
bool sub_00000001457FA3F0(void*);   // 0x00000001457FA3F0
void* sub_00000001457FA590(void*, void*);   // 0x00000001457FA590

// 0x00000001457F77B0
void* sub_00000001457F77B0(Object_1457F77B0_1* pArg1, void* pArg2)
{
    Object_1457F77B0 tLocal1;
    sub_00000001457F7F90(pArg1, &tLocal1);
    sub_00000001457F9B30(&tLocal1);
    if (!sub_00000001457FA3F0(sub_00000001457AA4A0(&pArg1->nF0)))
    {
        void* pLocal2 = sub_00000001457AA4A0(&pArg1->nF0);
        sub_00000001457FA590(pLocal2, &pArg1->n80);
    }
    void* pLocal3 = sub_00000001457AA4A0(&pArg1->nF0);
    sub_0000000145691A60(pLocal3, pArg2);
    return pArg2;
}
