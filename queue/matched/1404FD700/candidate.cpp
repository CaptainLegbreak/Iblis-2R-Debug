// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404FD700;
struct Object_1404FD700
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    long long n10;                          // 0x10
};

void* sub_000000014039EB10(void*);   // 0x000000014039EB10
void* sub_00000001403A6390(void*, void*, void*);   // 0x00000001403A6390
int sub_00000001404FD3D0(void*);   // 0x00000001404FD3D0
void* sub_00000001404FD420(void*);   // 0x00000001404FD420
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404FD700
void sub_00000001404FD700(void* pArg1, void* pArg2, int nArg3)
{
    Object_1404FD700* pLocal1 = (Object_1404FD700*)sub_000000014039EB10(pArg1);
    if (!pLocal1 || pLocal1->n04 + 1 == pLocal1->n00)
        pLocal1 = (Object_1404FD700*)sub_00000001404FD420(pArg1);
    int nLocal2 = sub_00000001404FD3D0(pArg1);
    (void)(nArg3 <= nLocal2 || (_wassert((wchar_t const*)L"nSize <= maxUnitPacketDataSize", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x15F1), 0));
    long long nLocal3 = (long long)(pLocal1->n04 * nLocal2) + pLocal1->n10;
    sub_00000001403A6390((void*)nLocal3, pArg2, (void*)(long long)nArg3);
    ++pLocal1->n04;
}
