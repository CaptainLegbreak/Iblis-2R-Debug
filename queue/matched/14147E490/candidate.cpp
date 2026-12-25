// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14147E490;
struct Object_14147E490_1;
struct Object_14147E490_2;
struct Object_14147E490_3;
struct Object_14147E490_4;
struct Object_14147E490_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14147E490_3
{
    void* _unk0x00[2];
};
struct Object_14147E490_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14147E490_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14147E490
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x11F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x7];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x11F];
    unsigned char n260;                     // 0x260
    char _unk0x261[0x7];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x11F];
    unsigned char n388;                     // 0x388
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void sub_000000014147DF10(void*, void*);   // 0x000000014147DF10
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000141486F60(void*, void*, void*, int);   // 0x0000000141486F60
bool sub_0000000141487220(void*, void*, void*, int);   // 0x0000000141487220
void* sub_000000014148B7B0(void*, int);   // 0x000000014148B7B0

// 0x000000014147E490
void sub_000000014147E490(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_14147E490* pLocal1 = (Object_14147E490*)sub_000000014148B7B0(pArg1, nArg2);
    sub_0000000141487220(pArg4, (void*)"vfxSpawnBones", &pLocal1->n00, 0);
    void* pLocal2;
    sub_0000000141037060(pArg4, &pLocal2, (void*)"attackAttemptVfxOverrides");
    void* pLocal3;
    if (sub_0000000140357020(&pLocal2, *(void**)sub_00000001410371E0(pArg4, &pLocal3)))
    {
        void* pLocal4 = &pLocal1->n18;
        void* pLocal5;
        void* pLocal6 = &pLocal5;
        void* pLocal7 = &((Object_14147E490_1*)sub_00000001403574B0(&pLocal2))->n10;
        sub_000000014147DF10(pLocal4, sub_00000001410370F0(pLocal7, pLocal6));
    }
    void* pLocal8;
    sub_0000000141037060(pArg4, &pLocal8, (void*)"attackSuccessVfxOverrides");
    void* pLocal9;
    if (sub_0000000140357020(&pLocal8, *(void**)sub_00000001410371E0(pArg4, &pLocal9)))
    {
        void* pLocal10 = &pLocal1->n140;
        void* pLocal11;
        void* pLocal12 = &pLocal11;
        void* pLocal13 = &((Object_14147E490_2*)sub_00000001403574B0(&pLocal8))->n10;
        sub_000000014147DF10(pLocal10, sub_00000001410370F0(pLocal13, pLocal12));
    }
    void* pLocal14;
    sub_0000000141037060(pArg4, &pLocal14, (void*)"attackFailVfxOverrides");
    void* pLocal15;
    if (sub_0000000140357020(&pLocal14, *(void**)sub_00000001410371E0(pArg4, &pLocal15)))
    {
        void* pLocal16 = &pLocal1->n268;
        Object_14147E490_3 tLocal17;
        Object_14147E490_3* pLocal18 = &tLocal17;
        void* pLocal19 = &((Object_14147E490_4*)sub_00000001403574B0(&pLocal14))->n10;
        sub_000000014147DF10(pLocal16, sub_00000001410370F0(pLocal19, pLocal18));
    }
    sub_0000000141486F60(pArg4, (void*)"disableAttemptVfx", &pLocal1->n138, 1);
    sub_0000000141486F60(pArg4, (void*)"disableSuccessVfx", &pLocal1->n260, 1);
    sub_0000000141486F60(pArg4, (void*)"disableFailVfx", &pLocal1->n388, 1);
    sub_0000000141035170(pArg4);
}
