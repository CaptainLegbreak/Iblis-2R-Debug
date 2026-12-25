// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141506670;
struct Object_141506670_1;
struct Object_141506670_2;
struct Object_141506670_3;
struct Object_141506670_4;
struct Object_141506670_5;
struct Object_141506670_5
{
    char _unk0x00[0x8];
    Object_141506670_2* p08;                // 0x08
};
struct Object_141506670_4
{
    char _unk0x00[0x8];
    Object_141506670_2* p08;                // 0x08
};
struct Object_141506670_3
{
    char _unk0x00[0x8];
    Object_141506670_2* p08;                // 0x08
};
struct Object_141506670_2
{
    char _unk0x00[0x60];
};
struct Object_141506670_1
{
    void* _unk0x00[3];
};
struct Object_141506670
{
    void* _unk0x00[4];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000141501FF0(int, void*, void*);   // 0x0000000141501FF0
void* sub_0000000141504A90(int, void*, void*);   // 0x0000000141504A90
bool sub_00000001415077F0(void*, void*);   // 0x00000001415077F0
void* sub_0000000141526FD0(void*);   // 0x0000000141526FD0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

// 0x0000000141506670
void* sub_0000000141506670(int nArg1, Object_141506670_3* pArg2, void* pArg3)
{
    Object_141506670 tLocal1;
    Object_141506670_1 tLocal2;
    Object_141506670_2* pLocal3;
    Object_141506670_2* pLocal4;
    Object_141506670_2* pLocal5;
    Object_141506670_2* pLocal6;
    switch (nArg1)
    {
    case 0:
        pLocal6 = (Object_141506670_2*)operator new(96);
        if (pLocal6)
        {
            *pLocal6 = *pArg2->p08;
            pLocal5 = pLocal6;
        }
        else
            pLocal5 = nullptr;
        ((Object_141506670_4*)sub_0000000140689410(pArg3))->p08 = pLocal5;
        break;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000141501FF0 : (void*)sub_0000000141504A90;
    case 1:
        pLocal4 = pArg2->p08;
        ((Object_141506670_5*)sub_0000000140689410(pArg3))->p08 = pLocal4;
        break;
    case 2:
        pLocal3 = pArg2->p08;
        operator delete(pLocal3, 96);
        break;
    case 3:
        return sub_00000001415077F0(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_141506670_1*)sub_0000000141526FD0(&tLocal1);
        *(Object_141506670_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
