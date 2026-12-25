// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141219990;
struct Object_141219990_1;
struct Object_141219990_2;
struct Object_141219990_3;
struct Object_141219990_4;
struct Object_141219990_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141219990_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141219990_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141219990_1
{
    void* _unk0x00[3];
};
struct Object_141219990
{
    void* _unk0x00[3];
};

void* sub_00000001405D8670(void*, void*);   // 0x00000001405D8670
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000140F6A600(void*, int);   // 0x0000000140F6A600
void* sub_00000001412062D0(int, void*, void*);   // 0x00000001412062D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141216670(int, void*, void*);   // 0x0000000141216670
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014121E2E0(void*, void*);   // 0x000000014121E2E0
void* sub_000000014129BB10(void*);   // 0x000000014129BB10
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141219990
void* sub_0000000141219990(int nArg1, Object_141219990_3* pArg2, void* pArg3)
{
    Object_141219990 tLocal1;
    Object_141219990_1 tLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    switch (nArg1)
    {
    case 0:
        pLocal6 = operator new(88);
        ((Object_141219990_2*)sub_0000000140689410(pArg3))->p08 = pLocal6 ? sub_00000001405D8670(pLocal6, pArg2->p08) : nullptr;
        break;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001412062D0 : (void*)sub_0000000141216670;
    case 1:
        pLocal4 = pArg2->p08;
        ((Object_141219990_4*)sub_0000000140689410(pArg3))->p08 = pLocal4;
        break;
    case 2:
        pLocal5 = pArg2->p08;
        if (pLocal5)
            pLocal3 = sub_0000000140F6A600(pLocal5, 1);
        else
            pLocal3 = nullptr;
        break;
    case 3:
        return sub_000000014121E2E0(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_141219990_1*)sub_000000014129BB10(&tLocal1);
        *(Object_141219990_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
