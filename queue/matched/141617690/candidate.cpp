// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141617690;
struct Object_141617690_1;
struct Object_141617690_2;
struct Object_141617690_3;
struct Object_141617690_4;
struct Object_141617690_5;
struct Object_1416981D0_1;
struct Object_141617690_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_141617690_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_141617690_3
{
    int _unk0x00;
    int n04;                                // 0x04
};
struct Object_141617690_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_141617690_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_141617690
{
    char _unk0x00[0x5C8];
    unsigned char n5C8;                     // 0x5C8
    char _unk0x5C9[0x8F];
    void* p658;                             // 0x658
    void* p660;                             // 0x660
    char _unk0x668[0x28];
    Object_1416981D0_1* p690;               // 0x690
};

void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
int sub_0000000140847840(void*);   // 0x0000000140847840
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001416981D0(Object_1416981D0_1*);   // 0x00000001416981D0

// 0x0000000141617690
void sub_0000000141617690(Object_141617690* pArg1)
{
    if (pArg1->n5C8)
    {
        void* pLocal1 = pArg1->p658;
        Object_141617690_1 tLocal2;
        tLocal2.n00 = -sub_0000000140847840(pArg1->p658);
        tLocal2.n04 = 0;
        sub_00000001415B0AE0(pLocal1, &tLocal2);
    }
    else
    {
        void* pLocal3 = pArg1->p658;
        Object_141617690_2 tLocal4;
        tLocal4.n00 = 0;
        tLocal4.n04 = -sub_00000001408DC000(pArg1->p658);
        sub_00000001415B0AE0(pLocal3, &tLocal4);
    }
    Object_141617690_3 tLocal5;
    sub_000000014069E4D0(pArg1, &tLocal5);
    if (pArg1->n5C8)
    {
        void* pLocal6 = pArg1->p660;
        Object_141617690_4 tLocal7;
        tLocal7.n00 = sub_0000000140847840(pArg1->p660);
        tLocal7.n04 = 0;
        sub_00000001415B0AE0(pLocal6, &tLocal7);
    }
    else
    {
        void* pLocal8 = pArg1->p660;
        Object_141617690_5 tLocal9;
        tLocal9.n00 = 0;
        tLocal9.n04 = tLocal5.n04;
        sub_00000001415B0AE0(pLocal8, &tLocal9);
    }
    Object_1416981D0_1* pLocal10 = pArg1->p690;
    sub_00000001415B0B50(pLocal10, &tLocal5);
    sub_00000001416981D0(pArg1->p690);
}
