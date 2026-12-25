// The code of 0x0000000144852BB0 with other addresses and constants; the names are placeholders.
struct Object_144836F40;
struct Object_144836F40_1;
struct Object_144836F40
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Object_144836F40_1
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};

void sub_0000000144837340(void*, void*);   // 0x0000000144837340

// 0x0000000144836F40
void* sub_0000000144836F40(Object_144836F40* pArg1, Object_144836F40_1* pArg2)
{
    sub_0000000144837340(pArg1, pArg2);
    pArg1->p68 = pArg2->p68;
    return pArg1;
}
