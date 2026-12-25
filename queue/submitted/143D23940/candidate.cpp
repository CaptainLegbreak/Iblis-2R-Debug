// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D23940;
struct Object_143D23940_1;
struct Object_143D3DEA0;
struct Object_143D23940_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x4F979F];
    unsigned char n4F97B8;                  // 0x4F97B8
    char _unk0x4F97B9[0x6F7];
    unsigned char n4F9EB0;                  // 0x4F9EB0
};
struct Object_143D23940
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_143D3DEA0
{
    char _unk0x00[0x230];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000143CAB850(void*);   // 0x0000000143CAB850
void* sub_0000000143D36E90(void*, void*);   // 0x0000000143D36E90
void* sub_0000000143D3DEA0(Object_143D3DEA0*);   // 0x0000000143D3DEA0
bool sub_0000000143D49190(void*, void*, void*);   // 0x0000000143D49190

// 0x0000000143D23940
bool sub_0000000143D23940(Object_143D23940_1* pArg1, void** pArg2, Object_143D23940* pArg3)
{
    bool bLocal1 = false;
    Object_143D3DEA0 tLocal2;
    sub_0000000143D3DEA0(&tLocal2);
    (void)(pArg3->n24 == 1 || (_wassert((wchar_t const*)L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x62B), 0));
    void* pLocal3 = &pArg1->n18;
    if (sub_0000000143D49190(pLocal3, pArg2, &tLocal2))
    {
        sub_0000000143D36E90(*pArg2, &pArg1->n4F97B8);
        sub_0000000143D36E90(*pArg2, &pArg1->n4F9EB0);
        bLocal1 = true;
    }
    bool bLocal4 = bLocal1;
    sub_0000000143CAB850(&tLocal2);
    return bLocal4;
}
