// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451B5580;
struct Object_14537F300;
struct Object_14537F300_1;
struct Object_14537F300_2;
struct Object_14537F300_3;
struct Object_14537F300
{
    void* p00;                          // 0x00
    Object_14537F300_2* p08;            // 0x08
};
struct Object_14537F300_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14537F300_2
{
    Object_14537F300_1* p00;            // 0x00
};
struct Object_14537F300_3
{
    void* _unk0x00[6];
};

void* sub_00000001451B5580(Object_1451B5580*, void*, void*, void*);   // 0x00000001451B5580
void sub_00000001451B60F0(void*);   // 0x00000001451B60F0

// 0x000000014537F300
void sub_000000014537F300(Object_14537F300* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = pArg1->p08->p00->p10;
    Object_14537F300_3 tLocal3;
    sub_00000001451B5580((Object_1451B5580*)(&tLocal3), pArg2, pArg1->p00, pArg3);
    ((void (*)(void*, void*))pLocal2)(pLocal1, &tLocal3);
    sub_00000001451B60F0(&tLocal3);
}
