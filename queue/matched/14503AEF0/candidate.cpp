// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14503AEF0;
struct Object_14503AEF0_1;
struct Object_14503AEF0_2;
struct Object_14503AEF0_2
{
    void* _unk0x00[4];
};
struct Object_14503AEF0_1
{
    void* _unk0x00[4];
};
struct Object_14503AEF0
{
    void* _unk0x00[4];
};

void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
void* sub_000000014503C8B0(void*, void*);   // 0x000000014503C8B0
void* sub_000000014503D3D0(void*, void*, int, void*, unsigned char);   // 0x000000014503D3D0

// 0x000000014503AEF0
void* sub_000000014503AEF0(void* pArg1, int* pArg2)
{
    int nLocal1 = *pArg2;
    if (*pArg2 >= 0x93A80)
    {
        sub_0000000145039AC0(sub_0000000140A1BFF0(pArg1, nLocal1 / 0x93A80), (void*)"w ");
        nLocal1 %= 0x93A80;
    }
    if (*pArg2 >= 0x15180)
    {
        sub_0000000145039AC0(sub_0000000140A1BFF0(pArg1, nLocal1 / 0x15180), (void*)"d ");
        nLocal1 %= 0x15180;
    }
    int nLocal2 = nLocal1 / 0xE10;
    Object_14503AEF0 tLocal3;
    sub_0000000144B0BEA0(sub_000000014503C8B0(pArg1, sub_000000014503D3D0(&tLocal3, &nLocal2, 0, (void*)2, 48)), 58);
    nLocal1 %= 0xE10;
    int nLocal4 = nLocal1 / 60;
    Object_14503AEF0_1 tLocal5;
    sub_0000000144B0BEA0(sub_000000014503C8B0(pArg1, sub_000000014503D3D0(&tLocal5, &nLocal4, 0, (void*)2, 48)), 58);
    nLocal1 %= 60;
    Object_14503AEF0_2 tLocal6;
    sub_000000014503C8B0(pArg1, sub_000000014503D3D0(&tLocal6, &nLocal1, 0, (void*)2, 48));
    return pArg1;
}
