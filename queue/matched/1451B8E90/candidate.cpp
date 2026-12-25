// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451B8E90;
struct Object_1451B8E90_1;
struct Object_1451B8E90_2;
struct Object_1451B8E90_3;
struct Object_1451B8E90_4;
struct Object_1451B8E90_5;
struct Object_1451B8E90_5
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1451B8E90_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1451B8E90_3
{
    void* _unk0x00[4];
};
struct Object_1451B8E90_2
{
    void* _unk0x00[3];
};
struct Object_1451B8E90_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1451B8E90
{
    Object_1451B8E90_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001451B2300(void*, void*);   // 0x00000001451B2300
bool sub_00000001451B6610(void*, void*);   // 0x00000001451B6610
void* sub_00000001451B7640(void*);   // 0x00000001451B7640
void* sub_00000001451BDF90(int, int);   // 0x00000001451BDF90
void* sub_00000001451C9610(void*, void*, void*);   // 0x00000001451C9610

// 0x00000001451B8E90
int sub_00000001451B8E90(Object_1451B8E90* pArg1)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = sub_00000001451BDF90(pArg1->p00->n04, pArg1->p00->n08);
    Object_1451B8E90_2 tLocal3;
    sub_00000001451C9610(pLocal1, &tLocal3, &pLocal2);
    Object_1451B8E90_3 tLocal4;
    if (sub_00000001451B6610(&tLocal3, sub_00000001451B2300(&tLocal4, pArg1->p08)))
        return 0xEA60;
    switch (((Object_1451B8E90_4*)sub_00000001451B7640(&tLocal3))->n08)
    {
    case -2:
        return -1;
    case -1:
        return 0xEA60;
    }
    return ((Object_1451B8E90_5*)sub_00000001451B7640(&tLocal3))->n08 * 1000;
}
