// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145138700;
struct Object_145138700
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    void* p78;                              // 0x78
    int n80;                                // 0x80
    int n84;                                // 0x84
    void* p88;                              // 0x88
    unsigned char n90;                      // 0x90
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000144AB8C50(void*, void*);   // 0x0000000144AB8C50
int sub_0000000144AB9FD0(void*);   // 0x0000000144AB9FD0
void* sub_00000001450DD660(void*);   // 0x00000001450DD660
void* sub_0000000145138290(void*, void*);   // 0x0000000145138290
void sub_0000000145138DD0(void*);   // 0x0000000145138DD0
bool sub_0000000145139330(void*);   // 0x0000000145139330

// 0x0000000145138700
void* sub_0000000145138700(Object_145138700* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_145138700* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    sub_0000000144AB8C50(pLocal2, pArg4);
    void* pLocal3 = &pArg1->n50;
    sub_0000000145138290(pLocal3, pArg5);
    pArg1->p78 = pArg6;
    pArg1->n80 = nArg3;
    pArg1->p88 = nullptr;
    pArg1->n90 = 0;
    sub_00000001450DD660(pArg1->p78);
    if (sub_0000000145139330(&pArg1->n28))
        pArg1->n84 = sub_0000000144AB9FD0(&pArg1->n28);
    else
        pArg1->n84 = 0;
    sub_0000000145138DD0(pArg5);
    return pArg1;
}
