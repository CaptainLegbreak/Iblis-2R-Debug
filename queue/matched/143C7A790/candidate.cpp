// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7A790;
struct Object_143C7A790
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143C7A4E0(void*);   // 0x0000000143C7A4E0
void* sub_0000000143C7A670(void*);   // 0x0000000143C7A670

// 0x0000000143C7A790
void* sub_0000000143C7A790(Object_143C7A790* pArg1, int nArg2)
{
    sub_0000000143C7A4E0(&pArg1->n00);
    sub_0000000143C7A670(&pArg1->n10);
    pArg1->n20 = nArg2;
    pArg1->n24 = 2;
    pArg1->n28 = 0;
    (void)(nArg2 != 2 || (_wassert((const wchar_t*)L"lockType != LockType::NUM_LOCK_TYPE", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.h", 242), 0));
    return pArg1;
}
