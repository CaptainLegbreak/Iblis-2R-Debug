// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14503B2D0;
struct Object_14503B2D0_1;
struct Object_14503B2D0_2;
struct Object_14503B2D0_3;
struct Object_14503B2D0_3
{
    void* _unk0x00[4];
};
struct Object_14503B2D0_2
{
    void* _unk0x00[4];
};
struct Object_14503B2D0_1
{
    void* _unk0x00[4];
};
struct Object_14503B2D0
{
    void* _unk0x00[4];
};

void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
void* sub_000000014503CFE0(void*, void*);   // 0x000000014503CFE0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014503D490(void*, void*, int, void*, unsigned char);   // 0x000000014503D490

// 0x000000014503B2D0
void* sub_000000014503B2D0(void* pArg1, long long* pArg2)
{
    long long nLocal1 = *pArg2;
    if (*pArg2 >= 0x8CD0E3A000)
    {
        sub_0000000145039AC0(sub_0000000140A1BFF0(pArg1, (int)(nLocal1 / 0x8CD0E3A000)), (void*)"w ");
        nLocal1 %= 0x8CD0E3A000;
    }
    if (*pArg2 >= 0x141DD76000)
    {
        sub_0000000145039AC0(sub_0000000140A1BFF0(pArg1, (int)(nLocal1 / 0x141DD76000)), (void*)"d ");
        nLocal1 %= 0x141DD76000;
    }
    long long nLocal2 = nLocal1 / 0xD693A400;
    Object_14503B2D0 tLocal3;
    sub_0000000144B0BEA0(sub_000000014503CFE0(pArg1, sub_000000014503D490(&tLocal3, &nLocal2, 0, (void*)2, 48)), 58);
    nLocal1 %= 0xD693A400;
    long long nLocal4 = nLocal1 / 0x3938700;
    Object_14503B2D0_1 tLocal5;
    sub_0000000144B0BEA0(sub_000000014503CFE0(pArg1, sub_000000014503D490(&tLocal5, &nLocal4, 0, (void*)2, 48)), 58);
    nLocal1 %= 0x3938700;
    long long nLocal6 = nLocal1 / 0xF4240;
    Object_14503B2D0_2 tLocal7;
    sub_000000014503CFE0(pArg1, sub_000000014503D490(&tLocal7, &nLocal6, 0, (void*)2, 48));
    nLocal1 %= 0xF4240;
    if (nLocal1 > 0)
    {
        void* pLocal8 = sub_0000000145039AC0(pArg1, (void*)".");
        Object_14503B2D0_3 tLocal9;
        void* pLocal10 = sub_000000014503D490(&tLocal9, &nLocal1, 0, (void*)6, 48);
        sub_000000014503CFE0(pLocal8, pLocal10);
    }
    return pArg1;
}
