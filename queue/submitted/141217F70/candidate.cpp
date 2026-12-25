// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141217F70;
struct Object_141217F70_1;
struct Object_141217F70_2;
struct Object_141217F70_3;
struct Object_141217F70_4;
struct Object_141217F70_5;
struct Object_141217F70_5
{
    char _unk0x00[0x8];
    Object_141217F70_2* p08;                // 0x08
};
struct Object_141217F70_4
{
    char _unk0x00[0x8];
    Object_141217F70_2* p08;                // 0x08
};
struct Object_141217F70_3
{
    char _unk0x00[0x8];
    Object_141217F70_2* p08;                // 0x08
};
struct Object_141217F70_2
{
    char _unk0x00[0x84];
};
struct Object_141217F70_1
{
    void* _unk0x00[3];
};
struct Object_141217F70
{
    void* _unk0x00[4];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001411F7670(int, void*, void*);   // 0x00000001411F7670
void* sub_0000000141207A10(int, void*, void*);   // 0x0000000141207A10
bool sub_000000014121C4B0(void*, void*);   // 0x000000014121C4B0
void* sub_0000000141291550(void*);   // 0x0000000141291550
void* operator new(unsigned long long);   // 0x00000001437D54F0
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

// 0x0000000141217F70
void* sub_0000000141217F70(int nArg1, Object_141217F70_3* pArg2, void* pArg3)
{
    Object_141217F70 tLocal1;
    Object_141217F70_1 tLocal2;
    Object_141217F70_2* pLocal3;
    Object_141217F70_2* pLocal4;
    Object_141217F70_2* pLocal5;
    Object_141217F70_2* pLocal6;
    switch (nArg1)
    {
    case 0:
        pLocal6 = (Object_141217F70_2*)operator new(132);
        if (pLocal6)
        {
            *pLocal6 = *pArg2->p08;
            pLocal5 = pLocal6;
        }
        else
            pLocal5 = nullptr;
        ((Object_141217F70_4*)sub_0000000140689410(pArg3))->p08 = pLocal5;
        break;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001411F7670 : (void*)sub_0000000141207A10;
    case 1:
        pLocal4 = pArg2->p08;
        ((Object_141217F70_5*)sub_0000000140689410(pArg3))->p08 = pLocal4;
        break;
    case 2:
        pLocal3 = pArg2->p08;
        operator delete(pLocal3, 132);
        break;
    case 3:
        return sub_000000014121C4B0(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_141217F70_1*)sub_0000000141291550(&tLocal1);
        *(Object_141217F70_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
