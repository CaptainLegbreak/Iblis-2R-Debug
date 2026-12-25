// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1447FDE70;
struct Object_1447FDE70_1;
struct Object_1447FDE70
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_1447FDE70_1
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};

void sub_00000001447FE0F0(void*, void*);   // 0x00000001447FE0F0

// 0x00000001447FDE70
void* sub_00000001447FDE70(Object_1447FDE70* pArg1, Object_1447FDE70_1* pArg2)
{
    sub_00000001447FE0F0(pArg1, pArg2);
    pArg1->p70 = pArg2->p70;
    return pArg1;
}
