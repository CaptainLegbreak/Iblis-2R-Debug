// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C0C8D0;
struct Object_142C0C8D0_1;
struct Object_142C0C8D0_2;
struct Object_142C0C8D0_3;
struct Object_142C0C8D0_4;
struct Object_142C0C8D0_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142C0C8D0_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142C0C8D0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142C0C8D0_1
{
    void* _unk0x00[3];
};
struct Object_142C0C8D0
{
    void* _unk0x00[3];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000142C05A10(int, void*, void*);   // 0x0000000142C05A10
void* sub_0000000142C09620(int, void*, void*);   // 0x0000000142C09620
bool sub_0000000142C0F9F0(void*, void*);   // 0x0000000142C0F9F0
void* sub_0000000142C78C50(void*);   // 0x0000000142C78C50
void* sub_0000000142C982E0(void*, void*);   // 0x0000000142C982E0
void* sub_0000000142CBF2F0(void*, int);   // 0x0000000142CBF2F0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142C0C8D0
void* sub_0000000142C0C8D0(int nArg1, Object_142C0C8D0_3* pArg2, void* pArg3)
{
    Object_142C0C8D0 tLocal1;
    Object_142C0C8D0_1 tLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    switch (nArg1)
    {
    case 0:
        pLocal6 = operator new(720);
        ((Object_142C0C8D0_2*)sub_0000000140689410(pArg3))->p08 = pLocal6 ? sub_0000000142C982E0(pLocal6, pArg2->p08) : nullptr;
        break;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000142C05A10 : (void*)sub_0000000142C09620;
    case 1:
        pLocal4 = pArg2->p08;
        ((Object_142C0C8D0_4*)sub_0000000140689410(pArg3))->p08 = pLocal4;
        break;
    case 2:
        pLocal5 = pArg2->p08;
        if (pLocal5)
            pLocal3 = sub_0000000142CBF2F0(pLocal5, 1);
        else
            pLocal3 = nullptr;
        break;
    case 3:
        return sub_0000000142C0F9F0(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_142C0C8D0_1*)sub_0000000142C78C50(&tLocal1);
        *(Object_142C0C8D0_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
