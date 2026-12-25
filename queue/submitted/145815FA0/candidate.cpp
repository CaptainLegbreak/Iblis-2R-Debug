// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145815FA0;
struct Object_145815FA0_1;
struct Object_145815FA0_2;
struct Object_145815FA0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_145815FA0_1
{
    Object_145815FA0* p00;              // 0x00
};
struct Object_145815FA0_2
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
};

bool sub_0000000145816040(void*);   // 0x0000000145816040

// 0x0000000145815FA0
bool sub_0000000145815FA0(Object_145815FA0_2* pArg1, Object_145815FA0_1* pArg2)
{
    if (!sub_0000000145816040(pArg1))
    {
        return false;
    }
    void* pLocal1 = pArg2->p00->p08;
    ((void (*)(void*, int, float))pLocal1)(pArg2, 0, pArg1->f08);
    return true;
}
