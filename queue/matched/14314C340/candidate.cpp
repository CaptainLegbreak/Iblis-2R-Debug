// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CA1800;
struct Object_142CA1800_1;
struct Object_14314C340;
struct Object_14314DB70;
struct Object_14314DB70_1;
struct Object_14314DB70_2;
struct Object_14314C340
{
    char _unk0x00[0x14];
};
#pragma pack(push, 1)
struct Object_142CA1800_1
{
    void* _unk0x00[2];
    int _unk0x10;
};
#pragma pack(pop)
struct Object_14314DB70_2
{
    Object_142CA1800* p00;                  // 0x00
    Object_142CA1800* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_14314DB70_1
{
    Object_14314DB70* p00;                  // 0x00
};
struct Object_14314DB70
{
    char _unk0x00[0x14];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142CA1800(Object_142CA1800*, Object_142CA1800_1*);   // 0x0000000142CA1800
void* sub_000000014314C670(void*);   // 0x000000014314C670
void* sub_000000014314DB70(Object_14314DB70_1*, Object_14314DB70_2*, Object_14314DB70*, long long);   // 0x000000014314DB70

// 0x000000014314C340
void* sub_000000014314C340(Object_14314DB70_1* pArg1, Object_14314DB70* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1->p00;
    Object_14314DB70_2 tLocal2;
    sub_000000014314DB70(pArg1, &tLocal2, pArg2, 1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        Object_14314C340* pLocal3 = (Object_14314C340*)sub_0000000140335550((void*)20, tLocal2.p08);
        *pLocal3 = *(Object_14314C340*)sub_000000014314C670(pArg3);
    }
    else
    {
        Object_142CA1800_1 tLocal4;
        tLocal4 = *(Object_142CA1800_1*)sub_000000014314C670(pArg3);
        sub_0000000142CA1800(tLocal2.p00, &tLocal4);
    }
    return &pArg1->p00[nLocal1];
}
