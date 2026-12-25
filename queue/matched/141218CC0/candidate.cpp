// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141218CC0;
struct Object_141218CC0_1;
struct Object_141218CC0_2;
struct Object_141218CC0_3;
struct Object_141218CC0_4;
struct Object_141218CC0_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141218CC0_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141218CC0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141218CC0_1
{
    void* _unk0x00[3];
};
struct Object_141218CC0
{
    void* _unk0x00[4];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000141205920(int, void*, void*);   // 0x0000000141205920
void* sub_0000000141215CC0(int, void*, void*);   // 0x0000000141215CC0
bool sub_000000014121E1E0(void*, void*);   // 0x000000014121E1E0
void* sub_000000014129AA90(void*);   // 0x000000014129AA90
void* sub_00000001412C2140(void*, void*);   // 0x00000001412C2140
void* operator new(unsigned long long);   // 0x00000001437D54F0
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

// 0x0000000141218CC0
void* sub_0000000141218CC0(int nArg1, Object_141218CC0_3* pArg2, void* pArg3)
{
    Object_141218CC0 tLocal1;
    Object_141218CC0_1 tLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = operator new(0x4D8);
        ((Object_141218CC0_2*)sub_0000000140689410(pArg3))->p08 = pLocal5 ? sub_00000001412C2140(pLocal5, pArg2->p08) : nullptr;
        break;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000141205920 : (void*)sub_0000000141215CC0;
    case 1:
        pLocal4 = pArg2->p08;
        ((Object_141218CC0_4*)sub_0000000140689410(pArg3))->p08 = pLocal4;
        break;
    case 2:
        pLocal3 = pArg2->p08;
        operator delete(pLocal3, 0x4D8);
        break;
    case 3:
        return sub_000000014121E1E0(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_141218CC0_1*)sub_000000014129AA90(&tLocal1);
        *(Object_141218CC0_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
