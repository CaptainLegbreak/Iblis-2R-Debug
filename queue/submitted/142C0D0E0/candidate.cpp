// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C0D0E0;
struct Object_142C0D0E0_1;
struct Object_142C0D0E0_2;
struct Object_142C0D0E0_3;
struct Object_142C0D0E0_4;
struct Object_142C99010;
struct Object_142C99010_2;
struct Object_142C0D0E0_4
{
    char _unk0x00[0x8];
    Object_142C99010_2* p08;                // 0x08
};
struct Object_142C0D0E0_3
{
    char _unk0x00[0x8];
    Object_142C99010_2* p08;                // 0x08
};
struct Object_142C0D0E0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142C0D0E0_1
{
    void* _unk0x00[3];
};
struct Object_142C0D0E0
{
    void* _unk0x00[3];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000142AFF1F0(void*);   // 0x0000000142AFF1F0
void* sub_0000000142B01CF0(void*, int);   // 0x0000000142B01CF0
void* sub_0000000142C05FE0(int, void*, void*);   // 0x0000000142C05FE0
void* sub_0000000142C09BF0(int, void*, void*);   // 0x0000000142C09BF0
bool sub_0000000142C0FAB0(void*, void*);   // 0x0000000142C0FAB0
void* sub_0000000142C99010(Object_142C99010*, Object_142C99010_2*);   // 0x0000000142C99010
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142C0D0E0
void* sub_0000000142C0D0E0(int nArg1, Object_142C0D0E0_3* pArg2, void* pArg3)
{
    Object_142C0D0E0 tLocal1;
    Object_142C0D0E0_1 tLocal2;
    void* pLocal3;
    Object_142C99010_2* pLocal4;
    Object_142C99010_2* pLocal5;
    Object_142C99010* pLocal6;
    switch (nArg1)
    {
    case 0:
        pLocal6 = (Object_142C99010*)operator new(328);
        ((Object_142C0D0E0_2*)sub_0000000140689410(pArg3))->p08 = pLocal6 ? sub_0000000142C99010(pLocal6, pArg2->p08) : nullptr;
        break;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000142C05FE0 : (void*)sub_0000000142C09BF0;
    case 1:
        pLocal4 = pArg2->p08;
        ((Object_142C0D0E0_4*)sub_0000000140689410(pArg3))->p08 = pLocal4;
        break;
    case 2:
        pLocal5 = pArg2->p08;
        if (pLocal5)
            pLocal3 = sub_0000000142B01CF0(pLocal5, 1);
        else
            pLocal3 = nullptr;
        break;
    case 3:
        return sub_0000000142C0FAB0(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_142C0D0E0_1*)sub_0000000142AFF1F0(&tLocal1);
        *(Object_142C0D0E0_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
