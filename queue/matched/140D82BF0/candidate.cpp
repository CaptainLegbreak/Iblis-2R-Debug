// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D82BF0;
struct Object_140D82BF0_1;
struct Object_140D82BF0_2;
struct Object_140D82BF0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140D82BF0_1
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Object_140D82BF0_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

void sub_0000000140CC4A10(void*, void*);   // 0x0000000140CC4A10
void sub_0000000140D83140(void*, void*);   // 0x0000000140D83140

// 0x0000000140D82BF0
void sub_0000000140D82BF0(void* pArg1, Object_140D82BF0* pArg2)
{
    Object_140D82BF0_1* pLocal1 = (Object_140D82BF0_1*)pArg2->p10;
    Object_140D82BF0_2* pLocal2 = 0;
    while (pLocal1)
    {
        pLocal2 = (Object_140D82BF0_2*)pLocal1;
        pLocal1 = (Object_140D82BF0_1*)pLocal1->pD0;
        sub_0000000140CC4A10(pArg1, pLocal2->p20);
        sub_0000000140D83140(pArg1, pLocal2);
    }
}
