// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416981D0;
struct Object_1416981D0_1;
struct Object_1416981D0_2;
struct Object_1416981D0_3;
struct Object_1416981D0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1416981D0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1416981D0_1
{
    char _unk0x00[0x580];
    void* p580;                             // 0x580
    unsigned char n588;                     // 0x588
};
struct Object_1416981D0
{
    void* _unk0x00[1];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* _unk0x10[1];
};

int sub_000000014069E540(void*);   // 0x000000014069E540
int sub_00000001406BBDB0(void*);   // 0x00000001406BBDB0
int sub_0000000140847840(void*);   // 0x0000000140847840
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void* GetRect(void*, void*);   // 0x00000001415B0990
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0

// 0x00000001416981D0
void sub_00000001416981D0(Object_1416981D0_1* pArg1)
{
    Object_1416981D0 tLocal1;
    GetRect(pArg1, &tLocal1);
    Object_1416981D0* pLocal2 = &tLocal1;
    if (pArg1->n588)
    {
        void* pLocal3 = pArg1->p580;
        Object_1416981D0_2 tLocal4;
        tLocal4.n00 = sub_00000001406BBDB0(pArg1->p580);
        tLocal4.n04 = (pLocal2->n0C - sub_00000001408DC000(pArg1->p580)) / 2;
        sub_00000001415B0AE0(pLocal3, &tLocal4);
        return;
    }
    void* pLocal5 = pArg1->p580;
    Object_1416981D0_3 tLocal6;
    tLocal6.n00 = (pLocal2->n08 - sub_0000000140847840(pArg1->p580)) / 2;
    tLocal6.n04 = sub_000000014069E540(pArg1->p580);
    sub_00000001415B0AE0(pLocal5, &tLocal6);
}
