// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141218490;
struct Object_141218490_1;
struct Object_141218490_2;
struct Object_141218490_3;
struct Object_141218490_4;
struct Object_141218490_5;
struct Object_141218490_5
{
    char _unk0x00[0x8];
    Object_141218490_2* p08;                // 0x08
};
struct Object_141218490_4
{
    char _unk0x00[0x8];
    Object_141218490_2* p08;                // 0x08
};
struct Object_141218490_3
{
    char _unk0x00[0x8];
    Object_141218490_2* p08;                // 0x08
};
struct Object_141218490_2
{
    char _unk0x00[0x110];
};
struct Object_141218490_1
{
    void* _unk0x00[3];
};
struct Object_141218490
{
    void* _unk0x00[4];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000141205160(int, void*, void*);   // 0x0000000141205160
void* sub_0000000141215500(int, void*, void*);   // 0x0000000141215500
bool sub_000000014121E0E0(void*, void*);   // 0x000000014121E0E0
void* sub_00000001412991D0(void*);   // 0x00000001412991D0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

// 0x0000000141218490
void* sub_0000000141218490(int nArg1, Object_141218490_3* pArg2, void* pArg3)
{
    Object_141218490 tLocal1;
    Object_141218490_1 tLocal2;
    Object_141218490_2* pLocal3;
    Object_141218490_2* pLocal4;
    Object_141218490_2* pLocal5;
    Object_141218490_2* pLocal6;
    switch (nArg1)
    {
    case 0:
        pLocal6 = (Object_141218490_2*)operator new(272);
        if (pLocal6)
        {
            *pLocal6 = *pArg2->p08;
            pLocal5 = pLocal6;
        }
        else
            pLocal5 = nullptr;
        ((Object_141218490_4*)sub_0000000140689410(pArg3))->p08 = pLocal5;
        break;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000141205160 : (void*)sub_0000000141215500;
    case 1:
        pLocal4 = pArg2->p08;
        ((Object_141218490_5*)sub_0000000140689410(pArg3))->p08 = pLocal4;
        break;
    case 2:
        pLocal3 = pArg2->p08;
        operator delete(pLocal3, 272);
        break;
    case 3:
        return sub_000000014121E0E0(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_141218490_1*)sub_00000001412991D0(&tLocal1);
        *(Object_141218490_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
