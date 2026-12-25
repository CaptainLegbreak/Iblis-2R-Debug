// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B36ED0;
struct Object_144B36ED0_1;
struct Object_144B36ED0_2;
struct Object_144B36ED0_3;
struct Object_144B36ED0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B36ED0_2
{
    void* _unk0x00[4];
};
struct Object_144B36ED0_1
{
    void* _unk0x00[4];
};
struct Object_144B36ED0
{
    void* _unk0x00[5];
};

void sub_0000000144AD2190(void*);   // 0x0000000144AD2190
void sub_0000000144AD2590(void*);   // 0x0000000144AD2590
void* sub_0000000144B36F90(void*, void*, int, void*);   // 0x0000000144B36F90
void* sub_0000000144B372B0(void*, void*, void*);   // 0x0000000144B372B0
void* sub_0000000144B378B0(void*, void*, void*);   // 0x0000000144B378B0
void* sub_0000000144B381D0(void*);   // 0x0000000144B381D0
void* sub_0000000144B38390(void*);   // 0x0000000144B38390

// 0x0000000144B36ED0
void* sub_0000000144B36ED0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = pArg1;
    Object_144B36ED0 tLocal2;
    Object_144B36ED0_1 tLocal3;
    Object_144B36ED0_2 tLocal4;
    sub_0000000144B378B0(pLocal1, &tLocal3, sub_0000000144B372B0(&tLocal2, &nArg3, sub_0000000144B381D0(&tLocal4)));
    sub_0000000144AD2190(&tLocal2);
    sub_0000000144AD2590(&tLocal4);
    sub_0000000144B36F90(pArg1, pArg2, nArg4, &((Object_144B36ED0_3*)sub_0000000144B38390(&tLocal3))->n08);
    return pArg2;
}
