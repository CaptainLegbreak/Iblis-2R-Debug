// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AE5820;
struct Object_142AE5820
{
    void* _unk0x00[3];
};

void sub_0000000141066B20(void*);   // 0x0000000141066B20
void* sub_000000014110FC10(void*);   // 0x000000014110FC10
int sub_00000001417016E0(void*, int);   // 0x00000001417016E0
void sub_0000000142AE5620(void*, int, int);   // 0x0000000142AE5620
bool sub_0000000142AE9F10(void*, void*);   // 0x0000000142AE9F10
void sub_0000000142AEA870(void*, void*);   // 0x0000000142AEA870
int sub_0000000143AAF7E0(void*, void*, int);   // 0x0000000143AAF7E0

// 0x0000000142AE5820
void sub_0000000142AE5820(void** pArg1, int nArg2)
{
    void* pLocal1 = pArg1[0];
    int nLocal2 = sub_0000000143AAF7E0(pArg1[1], nullptr, 10);
    Object_142AE5820 tLocal3;
    sub_0000000142AEA870(&tLocal3, pLocal1);
    if (sub_0000000142AE9F10(&tLocal3, nullptr))
    {
        void* pLocal4 = sub_000000014110FC10(&tLocal3);
        int nLocal5 = sub_00000001417016E0(pLocal4, nLocal2);
        sub_0000000142AE5620(pLocal1, nLocal5, nLocal2);
    }
    sub_0000000141066B20(&tLocal3);
}
