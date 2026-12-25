// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418544C0;
struct Object_1418544C0_1;
struct Object_1418544C0_2;
struct Object_1418544C0_2
{
    char _unk0x00[0x150];
    Object_1418544C0_2* p150;               // 0x150
};
#pragma pack(push, 1)
struct Object_1418544C0_1
{
    char _unk0x00[0x24];
    float f24;                              // 0x24
    float f28;                              // 0x28
    char _unk0x2C[0x8];
    void* p34;                              // 0x34
};
#pragma pack(pop)
struct Object_1418544C0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x127];
    Object_1418544C0_2* p140;               // 0x140
};

void* sub_0000000141859910(void*, int);   // 0x0000000141859910
int sub_0000000141859990(void*);   // 0x0000000141859990
char sub_0000000141869A40(void*);   // 0x0000000141869A40
void sub_000000014186CD40(void*, float);   // 0x000000014186CD40
void sub_000000014186D040(void*, float);   // 0x000000014186D040

// 0x00000001418544C0
void sub_00000001418544C0(Object_1418544C0* pArg1)
{
    int nLocal1 = sub_0000000141859990(&pArg1->n18);
    for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
    {
        void* pLocal3 = &pArg1->n18;
        Object_1418544C0_1* pLocal4 = (Object_1418544C0_1*)sub_0000000141859910(pLocal3, nLocal2);
        void* pLocal5 = pLocal4->p34;
        char cLocal6 = sub_0000000141869A40(pLocal5);
        if (cLocal6)
            continue;
        sub_000000014186CD40(pLocal5, pLocal4->f24);
        sub_000000014186D040(pLocal5, pLocal4->f28);
    }
    Object_1418544C0_2* pLocal7 = pArg1->p140;
    while (pLocal7)
    {
        sub_00000001418544C0((Object_1418544C0*)pLocal7);
        pLocal7 = pLocal7->p150;
    }
}
