// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D7660;
struct Object_1411D7660_1;
struct Object_1411D7660_1
{
    void* _unk0x00[3];
};
struct Object_1411D7660
{
    char _unk0x00[0xB8];
};

void sub_00000001411C6620(void*, void*);   // 0x00000001411C6620
void* sub_00000001411D0F20(void*);   // 0x00000001411D0F20
void* sub_0000000141265530(void*);   // 0x0000000141265530
void* sub_00000001412A4000(void*, void*, void*);   // 0x00000001412A4000
void sub_00000001412C4CF0(void*);   // 0x00000001412C4CF0
void* sub_00000001413BBE80(void*);   // 0x00000001413BBE80

// 0x00000001411D7660
void* sub_00000001411D7660(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D7660* pLocal1 = (Object_1411D7660*)sub_00000001411D0F20(&pArg1);
    Object_1411D7660* pLocal2 = (Object_1411D7660*)sub_00000001411D0F20(&pArg2);
    Object_1411D7660_1 tLocal3;
    sub_00000001412A4000(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C6620(&tLocal3, sub_0000000141265530(pLocal1));
    }
    void* pLocal4 = sub_00000001413BBE80(&tLocal3);
    sub_00000001412C4CF0(&tLocal3);
    return pLocal4;
}
