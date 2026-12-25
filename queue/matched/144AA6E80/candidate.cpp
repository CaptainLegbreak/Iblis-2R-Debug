// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AA6E80;
struct Object_144AA6E80_1;
struct Object_144AA6E80_2;
struct Object_144AA6E80_3;
struct Object_144AA6E80_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_144AA6E80_2
{
    void* _unk0x00[4];
};
struct Object_144AA6E80_1
{
    void* _unk0x00[3];
};
struct Object_144AA6E80
{
    unsigned char n00;                      // 0x00
};

void sub_00000001406C2E80(void*);   // 0x00000001406C2E80
void sub_00000001408FEB20(void*, void*);   // 0x00000001408FEB20
void* sub_0000000143DA0280(void*);   // 0x0000000143DA0280
void* sub_00000001449BD5B0(void*, void*);   // 0x00000001449BD5B0
bool sub_00000001449D4D20(void*, void*);   // 0x00000001449D4D20
void* sub_00000001449D5EA0(void*);   // 0x00000001449D5EA0
void* sub_0000000144AAA050(void*);   // 0x0000000144AAA050
void* sub_0000000144AAB870(void*, void*);   // 0x0000000144AAB870
void* sub_0000000144AAB970(void*, void*);   // 0x0000000144AAB970
void* sub_0000000144AADC30(void*);   // 0x0000000144AADC30

// 0x0000000144AA6E80
void sub_0000000144AA6E80(Object_144AA6E80* pArg1, void* pArg2)
{
    sub_00000001406C2E80(pArg2);
    sub_00000001408FEB20(pArg2, sub_0000000144AADC30(&pArg1->n00));
    Object_144AA6E80* pLocal1 = pArg1;
    Object_144AA6E80_1 tLocal2;
    sub_0000000144AAB870(pLocal1, &tLocal2);
    Object_144AA6E80_2 tLocal3;
    Object_144AA6E80* pLocal4;
    for (; sub_00000001449D4D20(&tLocal2, sub_0000000144AAB970(pLocal4 = pArg1, &tLocal3)); sub_00000001449D5EA0(&tLocal2))
    {
        void* pLocal5 = sub_0000000143DA0280(((Object_144AA6E80_3*)sub_0000000144AAA050(&tLocal2))->p08);
        sub_00000001449BD5B0(pArg2, &pLocal5);
    }
}
