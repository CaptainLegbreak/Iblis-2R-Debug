// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141219C40;
struct Object_141219C40_1;
struct Object_141219C40_2;
struct Object_141219C40_3;
struct Object_141219C40_4;
struct Object_141219C40_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141219C40_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141219C40_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141219C40_1
{
    void* _unk0x00[3];
};
struct Object_141219C40
{
    void* _unk0x00[3];
};

void* sub_0000000140367270(void*, int);   // 0x0000000140367270
void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001412064C0(int, void*, void*);   // 0x00000001412064C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141216860(int, void*, void*);   // 0x0000000141216860
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014121E310(void*, void*);   // 0x000000014121E310
void* sub_000000014129BBD0(void*);   // 0x000000014129BBD0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141219C40
void* sub_0000000141219C40(int nArg1, Object_141219C40_3* pArg2, void* pArg3)
{
    Object_141219C40 tLocal1;
    Object_141219C40_1 tLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    switch (nArg1)
    {
    case 0:
        pLocal6 = operator new(184);
        ((Object_141219C40_2*)sub_0000000140689410(pArg3))->p08 = pLocal6 ? sub_000000014052EE20(pLocal6, pArg2->p08) : nullptr;
        break;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001412064C0 : (void*)sub_0000000141216860;
    case 1:
        pLocal4 = pArg2->p08;
        ((Object_141219C40_4*)sub_0000000140689410(pArg3))->p08 = pLocal4;
        break;
    case 2:
        pLocal5 = pArg2->p08;
        if (pLocal5)
            pLocal3 = sub_0000000140367270(pLocal5, 1);
        else
            pLocal3 = nullptr;
        break;
    case 3:
        return sub_000000014121E310(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_141219C40_1*)sub_000000014129BBD0(&tLocal1);
        *(Object_141219C40_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
