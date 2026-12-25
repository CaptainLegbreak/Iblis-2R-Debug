// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0DD70;
struct Object_144B0DD70_1;
struct Object_144B0DD70_2;
struct Object_144B0DD70_3;
struct Object_144B0DD70_4;
struct Object_144B0DD70_5;
struct Object_144B138A0_Arg3;
struct Object_144B138A0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_144B0DD70_5
{
    void* _unk0x00[3];
};
struct Object_144B0DD70_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_144B0DD70_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_144B0DD70_2
{
    void* _unk0x00[3];
};
struct Object_144B0DD70_1
{
    void* _unk0x00[3];
};
struct Object_144B0DD70
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_0000000144B10F60(void*, void*);   // 0x0000000144B10F60
bool sub_0000000144B11140(void*);   // 0x0000000144B11140
void* sub_0000000144B111D0(void*);   // 0x0000000144B111D0
void sub_0000000144B11560(void*, void*);   // 0x0000000144B11560
void* sub_0000000144B11850(void*, int);   // 0x0000000144B11850
void* sub_0000000144B13780(void*, void*);   // 0x0000000144B13780
void* sub_0000000144B138A0(void*, void*, Object_144B138A0_Arg3);   // 0x0000000144B138A0
void* sub_0000000144B13AF0(void*, void*, void*);   // 0x0000000144B13AF0

// 0x0000000144B0DD70
void sub_0000000144B0DD70(Object_144B0DD70* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n08;
    Object_144B0DD70_1 tLocal2;
    sub_0000000144B13AF0(pLocal1, &tLocal2, &nArg2);
    void* pLocal3 = &pArg1->n08;
    Object_144B0DD70_2 tLocal4;
    if (sub_0000000144B10F60(&tLocal2, sub_0000000144B13780(pLocal3, &tLocal4)))
        return;
    if (sub_0000000144B11140(pArg3))
        sub_0000000144B11560(pArg3, ((Object_144B0DD70_3*)sub_0000000144B111D0(&tLocal2))->p08);
    void* pLocal5 = ((Object_144B0DD70_4*)sub_0000000144B111D0(&tLocal2))->p08;
    void* pLocal6;
    if (pLocal5)
        pLocal6 = sub_0000000144B11850(pLocal5, 1);
    else
        pLocal6 = nullptr;
    void* pLocal7 = &pArg1->n08;
    Object_144B0DD70_1 tLocal8;
    tLocal8 = tLocal2;
    Object_144B0DD70_5 tLocal9;
    sub_0000000144B138A0(pLocal7, &tLocal9, *(Object_144B138A0_Arg3*)(&tLocal8));
}
