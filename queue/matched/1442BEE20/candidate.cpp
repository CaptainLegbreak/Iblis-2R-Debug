// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall ReleaseSemaphore(void*, int, int);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct Object_1442BE430;
struct Object_1442BEE20;
struct Object_1442BEE20
{
    char _unk0x00[0x1E74];
    int n1E74;                          // 0x1E74
    char _unk0x1E78[0x18E8];
    int n3760;                          // 0x3760
    char _unk0x3764[0xC];
    int n3770;                          // 0x3770
    char _unk0x3774[0x4C];
    void* p37C0;                        // 0x37C0
    void* p37C8;                        // 0x37C8
    void* p37D0;                        // 0x37D0
    void* p37D8;                        // 0x37D8
    void* p37E0;                        // 0x37E0
};

void sub_00000001442BA720(void*);   // 0x00000001442BA720
int sub_00000001442BBC60(void*, void*);   // 0x00000001442BBC60
void sub_00000001442BE430(Object_1442BE430*, int);   // 0x00000001442BE430

// 0x00000001442BEE20
void sub_00000001442BEE20(Object_1442BEE20* pArg1)
{
    if (*(volatile int*)&pArg1->n3760)
    {
        pArg1->n3760 = 0;
        int nLocal1 = 0;
        for (; nLocal1 < pArg1->n3770; ++nLocal1)
        {
            ReleaseSemaphore((void*)((long long*)pArg1->p37D8)[nLocal1], 1, 0);
            sub_00000001442BBC60((void*)((long long*)pArg1->p37D0)[nLocal1], 0);
        }
        nLocal1 = 0;
        for (; nLocal1 < pArg1->n3770; ++nLocal1)
        {
            if (((long long*)pArg1->p37D8)[nLocal1])
            {
                CloseHandle((void*)((long long*)pArg1->p37D8)[nLocal1]);
            }
        }
        if (pArg1->p37E0)
        {
            CloseHandle(pArg1->p37E0);
        }
        sub_00000001442BA720(pArg1->p37D0);
        pArg1->p37D0 = 0;
        sub_00000001442BA720(pArg1->p37D8);
        pArg1->p37D8 = 0;
        sub_00000001442BA720(pArg1->p37C0);
        pArg1->p37C0 = 0;
        sub_00000001442BA720(pArg1->p37C8);
        pArg1->p37C8 = 0;
        sub_00000001442BE430((Object_1442BE430*)pArg1, pArg1->n1E74);
    }
}
