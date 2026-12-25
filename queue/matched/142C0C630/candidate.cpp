// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C0C630;
struct Object_142C0C630_1;
struct Object_142C0C630_2;
struct Object_142C0C630_3;
struct Object_142C0C630_4;
struct Object_142C0C630_5;
struct Object_142C0C630_5
{
    char _unk0x00[0x8];
    Object_142C0C630_2* p08;                // 0x08
};
struct Object_142C0C630_4
{
    char _unk0x00[0x8];
    Object_142C0C630_2* p08;                // 0x08
};
struct Object_142C0C630_3
{
    char _unk0x00[0x8];
    Object_142C0C630_2* p08;                // 0x08
};
struct Object_142C0C630_2
{
    char _unk0x00[0x2C];
};
struct Object_142C0C630_1
{
    void* _unk0x00[3];
};
struct Object_142C0C630
{
    void* _unk0x00[4];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000142AFF130(void*);   // 0x0000000142AFF130
void* sub_0000000142C05820(int, void*, void*);   // 0x0000000142C05820
void* sub_0000000142C09430(int, void*, void*);   // 0x0000000142C09430
bool sub_0000000142C0F9B0(void*, void*);   // 0x0000000142C0F9B0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

// 0x0000000142C0C630
void* sub_0000000142C0C630(int nArg1, Object_142C0C630_3* pArg2, void* pArg3)
{
    Object_142C0C630 tLocal1;
    Object_142C0C630_1 tLocal2;
    Object_142C0C630_2* pLocal3;
    Object_142C0C630_2* pLocal4;
    Object_142C0C630_2* pLocal5;
    Object_142C0C630_2* pLocal6;
    switch (nArg1)
    {
    case 0:
        pLocal6 = (Object_142C0C630_2*)operator new(44);
        if (pLocal6)
        {
            *pLocal6 = *pArg2->p08;
            pLocal5 = pLocal6;
        }
        else
            pLocal5 = nullptr;
        ((Object_142C0C630_4*)sub_0000000140689410(pArg3))->p08 = pLocal5;
        break;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000142C05820 : (void*)sub_0000000142C09430;
    case 1:
        pLocal4 = pArg2->p08;
        ((Object_142C0C630_5*)sub_0000000140689410(pArg3))->p08 = pLocal4;
        break;
    case 2:
        pLocal3 = pArg2->p08;
        operator delete(pLocal3, 44);
        break;
    case 3:
        return sub_0000000142C0F9B0(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_142C0C630_1*)sub_0000000142AFF130(&tLocal1);
        *(Object_142C0C630_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
