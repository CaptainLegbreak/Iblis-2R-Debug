// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D1690;
struct Object_1418D28E0;
struct Object_1418D28E0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    int n40;                                // 0x40
    int n44;                                // 0x44
    unsigned char an48[1];                  // 0x48
};

int sub_00000001404D12A0(void*, void*, void*, ...);   // 0x00000001404D12A0
void* sub_00000001418CDF80(void*, void*);   // 0x00000001418CDF80
void* sub_00000001418CE0A0(void*, void*);   // 0x00000001418CE0A0
void* sub_00000001418D1690(Object_1418D1690*);   // 0x00000001418D1690
bool sub_00000001418D28E0(Object_1418D28E0*);   // 0x00000001418D28E0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001418CDD60
void* sub_00000001418CDD60(Object_1418D28E0* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    Object_1418D28E0* pLocal1 = pArg1;
    sub_00000001418CDF80(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n18;
    sub_00000001418CE0A0(pLocal2, nullptr);
    pArg1->n20 = 2;
    pArg1->p28 = nullptr;
    pArg1->p30 = pArg3;
    pArg1->p38 = pArg4;
    pArg1->n40 = nArg5;
    pArg1->n44 = nArg6;
    pArg1->an48[127] = 0;
    int nLocal3;
    if (sub_00000001418D28E0(pArg1))
    {
        int nLocal4 = pArg1->n44;
        void* pLocal5 = sub_00000001418D1690((Object_1418D1690*)pArg1);
        nLocal3 = sub_00000001404D12A0(pArg1->an48, (void*)127, (void*)"%s: %d", pLocal5, nLocal4);
    }
    else
        nLocal3 = sub_00000001404D12A0(pArg1->an48, (void*)127, (void*)"%s", sub_00000001418D1690((Object_1418D1690*)pArg1));
    int nLocal6 = nLocal3;
    (void)(nLocal6 >= 0 && nLocal6 < 128 || (_wassert((wchar_t const*)L"written >= 0 && written < ERROR_BUFFER_LENGTH", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\external\\sajson\\sajson.h", 865), 0));
    return pArg1;
}
