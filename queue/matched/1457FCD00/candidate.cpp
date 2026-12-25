// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457FCD00;
struct Object_1457FCD00_1;
struct Object_1457FCD00_2;
struct Object_1457FCD00_2
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1457FCD00_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1457FCD00
{
    Object_1457FCD00_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

extern char g_00000001494AE746[];   // 0x00000001494AE746
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000145781290(void*, void*);   // 0x0000000145781290
void* sub_00000001457888D0(void*, void*);   // 0x00000001457888D0
void* sub_00000001457D0FD0(void*, void*);   // 0x00000001457D0FD0
void* sub_00000001457FB820(void*, void*, void*);   // 0x00000001457FB820
void* sub_00000001457FD190(void*, void*, void*, void*);   // 0x00000001457FD190
void* sub_00000001457FD8B0(void*, void*, void*);   // 0x00000001457FD8B0

// 0x00000001457FCD00
void* sub_00000001457FCD00(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000145781290(&nLocal2, sub_00000001457888D0(pArg1, &nLocal1));
    Object_1457FCD00 tLocal3;
    sub_00000001457FD8B0(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_1457FCD00_1* pLocal4 = (Object_1457FCD00_1*)sub_00000001457D0FD0(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)208, pLocal4);
        sub_00000001457FB820(pLocal5, g_00000001494AE746, pArg2);
        sub_00000001457FD190(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n48;
    }
    else
        return &tLocal3.p00->n48;
}
