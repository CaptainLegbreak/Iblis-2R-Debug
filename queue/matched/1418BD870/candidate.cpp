// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418BD870;
struct Object_1418BD870
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    void* p80;                              // 0x80
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418BD870
void sub_00000001418BD870(Object_1418BD870* pArg1, int nArg2)
{
    pArg1->n8C = nArg2;
    if (pArg1->n88 >= nArg2)
        return;
    pArg1->n88 = nArg2;
    if ((void*)pArg1->p80 != (void*)(&pArg1->n00))
        FreeMemory_140727C50(pArg1->p80);
    pArg1->p80 = sub_00000001417D4D50((int)((long long)pArg1->n88 << 2), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\buffer.h", 123, (void*)"dmBuffer<int,32>::SetCount");
}
