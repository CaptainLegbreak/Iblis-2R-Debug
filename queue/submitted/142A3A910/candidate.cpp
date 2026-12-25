// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3A910;
struct Object_142A3A910
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    unsigned char n39;                      // 0x39
};

void sub_0000000142A3D240(void*, void*);   // 0x0000000142A3D240
unsigned long long sub_0000000142A3D520(void*);   // 0x0000000142A3D520
// iblis: differs eight bytes of the result are used here

// 0x0000000142A3A910
void sub_0000000142A3A910(Object_142A3A910* pArg1)
{
    while (pArg1->n10 != 0)
    {
        void* pLocal1 = (void*)sub_0000000142A3D520(&pArg1->n00);
        --pArg1->n10;
        void* pLocal2 = pArg1->p30;
        sub_0000000142A3D240(pLocal2, pLocal1);
    }
    pArg1->n1C = 0;
    pArg1->n14 = -1;
    pArg1->n18 = -1;
    pArg1->n38 = 0;
    pArg1->n39 = 0;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
}
