// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A75E30;
struct Object_142A75E30_1;
struct Object_142A75E30_2;
struct Object_142A75E30_3;
struct Object_142A75E30_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142A75E30_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142A75E30_1
{
    void* _unk0x00[3];
};
struct Object_142A75E30
{
    void* _unk0x00[4];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000141299890(void*);   // 0x0000000141299890
void* sub_0000000142A77570(int, void*, void*);   // 0x0000000142A77570
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000142A7A140(void*, void*);   // 0x0000000142A7A140

// 0x0000000142A75E30
void* sub_0000000142A75E30(int nArg1, Object_142A75E30_2* pArg2, void* pArg3)
{
    Object_142A75E30 tLocal1;
    Object_142A75E30_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000142A75E30 : (void*)sub_0000000142A77570;
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_142A75E30_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_0000000142A7A140(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_142A75E30_1*)sub_0000000141299890(&tLocal1);
        *(Object_142A75E30_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
