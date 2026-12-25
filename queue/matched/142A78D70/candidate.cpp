// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A78D70;
struct Object_142A78D70_1;
struct Object_142A78D70_2;
struct Object_142A78D70_3;
struct Object_142A78D70_4;
struct Object_142A78D70_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142A78D70_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142A78D70_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142A78D70_1
{
    void* _unk0x00[3];
};
struct Object_142A78D70
{
    void* _unk0x00[3];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001417A9200(void*);   // 0x00000001417A9200
void* sub_00000001417AC170(void*, int);   // 0x00000001417AC170
void* sub_0000000142A767E0(int, void*, void*);   // 0x0000000142A767E0
void* sub_0000000142A77F20(int, void*, void*);   // 0x0000000142A77F20
bool sub_0000000142A7A280(void*, void*);   // 0x0000000142A7A280
void* sub_0000000142A9D660(void*, void*);   // 0x0000000142A9D660
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142A78D70
void* sub_0000000142A78D70(int nArg1, Object_142A78D70_3* pArg2, void* pArg3)
{
    Object_142A78D70 tLocal1;
    Object_142A78D70_1 tLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    switch (nArg1)
    {
    case 0:
        pLocal6 = operator new(296);
        ((Object_142A78D70_2*)sub_0000000140689410(pArg3))->p08 = pLocal6 ? sub_0000000142A9D660(pLocal6, pArg2->p08) : nullptr;
        break;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000142A767E0 : (void*)sub_0000000142A77F20;
    case 1:
        pLocal4 = pArg2->p08;
        ((Object_142A78D70_4*)sub_0000000140689410(pArg3))->p08 = pLocal4;
        break;
    case 2:
        pLocal5 = pArg2->p08;
        if (pLocal5)
            pLocal3 = sub_00000001417AC170(pLocal5, 1);
        else
            pLocal3 = nullptr;
        break;
    case 3:
        return sub_0000000142A7A280(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_142A78D70_1*)sub_00000001417A9200(&tLocal1);
        *(Object_142A78D70_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
