// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C0BE30;
struct Object_142C0BE30_1;
struct Object_142C0BE30_2;
struct Object_142C0BE30_3;
struct Object_142C0BE30_4;
struct Object_142C0BE30_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142C0BE30_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142C0BE30_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142C0BE30_1
{
    void* _unk0x00[3];
};
struct Object_142C0BE30
{
    void* _unk0x00[3];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000141299B90(void*);   // 0x0000000141299B90
void* sub_00000001413AAED0(void*, int);   // 0x00000001413AAED0
void* sub_0000000142C05250(int, void*, void*);   // 0x0000000142C05250
void* sub_0000000142C08E60(int, void*, void*);   // 0x0000000142C08E60
bool sub_0000000142C0F8F0(void*, void*);   // 0x0000000142C0F8F0
void* sub_0000000142C95DE0(void*, void*);   // 0x0000000142C95DE0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142C0BE30
void* sub_0000000142C0BE30(int nArg1, Object_142C0BE30_3* pArg2, void* pArg3)
{
    Object_142C0BE30 tLocal1;
    Object_142C0BE30_1 tLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    switch (nArg1)
    {
    case 0:
        pLocal6 = operator new(192);
        ((Object_142C0BE30_2*)sub_0000000140689410(pArg3))->p08 = pLocal6 ? sub_0000000142C95DE0(pLocal6, pArg2->p08) : nullptr;
        break;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000142C05250 : (void*)sub_0000000142C08E60;
    case 1:
        pLocal4 = pArg2->p08;
        ((Object_142C0BE30_4*)sub_0000000140689410(pArg3))->p08 = pLocal4;
        break;
    case 2:
        pLocal5 = pArg2->p08;
        if (pLocal5)
            pLocal3 = sub_00000001413AAED0(pLocal5, 1);
        else
            pLocal3 = nullptr;
        break;
    case 3:
        return sub_0000000142C0F8F0(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_142C0BE30_1*)sub_0000000141299B90(&tLocal1);
        *(Object_142C0BE30_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
