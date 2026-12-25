// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141506940;
struct Object_141506940_1;
struct Object_141506940_2;
struct Object_141506940_3;
struct Object_141506940_4;
struct Object_141506940_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141506940_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141506940_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141506940_1
{
    void* _unk0x00[3];
};
struct Object_141506940
{
    void* _unk0x00[3];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void* sub_000000014129BA50(void*);   // 0x000000014129BA50
void* sub_00000001415023D0(int, void*, void*);   // 0x00000001415023D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141504E70(int, void*, void*);   // 0x0000000141504E70
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000141507870(void*, void*);   // 0x0000000141507870
void* sub_00000001415318A0(void*, int);   // 0x00000001415318A0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141506940
void* sub_0000000141506940(int nArg1, Object_141506940_3* pArg2, void* pArg3)
{
    Object_141506940 tLocal1;
    Object_141506940_1 tLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    switch (nArg1)
    {
    case 0:
        pLocal6 = operator new(8);
        ((Object_141506940_2*)sub_0000000140689410(pArg3))->p08 = pLocal6 ? sub_000000014108FAF0(pLocal6, pArg2->p08) : nullptr;
        break;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001415023D0 : (void*)sub_0000000141504E70;
    case 1:
        pLocal4 = pArg2->p08;
        ((Object_141506940_4*)sub_0000000140689410(pArg3))->p08 = pLocal4;
        break;
    case 2:
        pLocal5 = pArg2->p08;
        if (pLocal5)
            pLocal3 = sub_00000001415318A0(pLocal5, 1);
        else
            pLocal3 = nullptr;
        break;
    case 3:
        return sub_0000000141507870(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_141506940_1*)sub_000000014129BA50(&tLocal1);
        *(Object_141506940_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
