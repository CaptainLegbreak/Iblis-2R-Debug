// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14122E200;
struct Object_14122E200_1;
struct Object_14122E200_2;
struct Object_14122E200_2
{
    void* _unk0x00[4];
};
struct Object_14122E200_1
{
    void* _unk0x00[4];
};
struct Object_14122E200
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
};

void* sub_000000014124E120(void*);   // 0x000000014124E120
void* sub_000000014124E1C0(void*);   // 0x000000014124E1C0
void* sub_0000000141265A50(void*);   // 0x0000000141265A50
void sub_00000001412872B0(void*, void*);   // 0x00000001412872B0
void sub_0000000141287510(void*, void*);   // 0x0000000141287510
void* sub_00000001412A1230(void*, void*);   // 0x00000001412A1230
void sub_00000001412C4710(void*);   // 0x00000001412C4710

// 0x000000014122E200
void sub_000000014122E200(Object_14122E200* pArg1, void* pArg2)
{
    if (*(void**)sub_000000014124E120(&pArg1->n00) == pArg1->p18)
    {
        Object_14122E200_1 tLocal1;
        Object_14122E200_1* pLocal2 = &tLocal1;
        sub_00000001412872B0(pArg1, sub_00000001412A1230(pLocal2, sub_0000000141265A50(pArg2)));
    }
    if (*(void**)sub_000000014124E1C0(&pArg1->n00) == pArg1->p18)
    {
        Object_14122E200_2 tLocal3;
        Object_14122E200_2* pLocal4 = &tLocal3;
        sub_0000000141287510(pArg1, sub_00000001412A1230(pLocal4, sub_0000000141265A50(pArg2)));
    }
    sub_00000001412C4710(pArg2);
}
