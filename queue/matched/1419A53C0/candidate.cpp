// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419839C0;
struct Object_14199A6E0;
struct Object_1419A53C0;
struct Object_1419A53C0_1;
struct Object_1419A53C0_1
{
    void* _unk0x00[2];
};
struct Object_1419A53C0
{
    void* _unk0x00[4];
};
struct Object_14199A6E0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    void* p08;                              // 0x08
};

int sub_000000014197AE70(Object_1419839C0*, int);   // 0x000000014197AE70
void sub_000000014199A0B0(void*, void*);   // 0x000000014199A0B0
void sub_000000014199A1C0(void*, void*);   // 0x000000014199A1C0
bool sub_000000014199A6E0(Object_14199A6E0*);   // 0x000000014199A6E0
int sub_000000014199E110(void*, void*);   // 0x000000014199E110
void* sub_00000001419A2680(void*, void*);   // 0x00000001419A2680
void* sub_00000001419A30B0(void*, void*, void*);   // 0x00000001419A30B0
void sub_00000001419A4050(void*);   // 0x00000001419A4050

// 0x00000001419A53C0
bool sub_00000001419A53C0(Object_14199A6E0** pArg1, Object_1419839C0* pArg2)
{
    Object_1419A53C0 tLocal1;
    Object_1419A53C0_1 tLocal2;
    sub_00000001419A2680(&tLocal1, sub_00000001419A30B0(&tLocal2, pArg2, *pArg1));
    int nLocal3 = sub_000000014197AE70(pArg2, 2);
    (*pArg1)->n04 = nLocal3;
    if (sub_000000014199A6E0(*pArg1))
    {
        sub_000000014199A0B0(pArg2, *pArg1);
        bool bLocal4 = false;
        sub_00000001419A4050(&tLocal1);
        return bLocal4;
    }
    int nLocal5 = sub_000000014199E110((*pArg1)->p08, pArg2);
    (*pArg1)->n04 = nLocal5;
    if (sub_000000014199A6E0(*pArg1))
    {
        sub_000000014199A1C0(pArg2, *pArg1);
        bool bLocal6 = false;
        sub_00000001419A4050(&tLocal1);
        return bLocal6;
    }
    bool bLocal7 = true;
    sub_00000001419A4050(&tLocal1);
    return bLocal7;
}
