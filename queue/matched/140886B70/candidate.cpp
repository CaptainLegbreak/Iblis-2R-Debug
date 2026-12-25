// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140886B70;
struct Object_140886B70
{
    void* p00;                              // 0x00
};

void sub_000000014058ECD0(void*, void*);   // 0x000000014058ECD0
void* sub_0000000140883AD0(void*, void*);   // 0x0000000140883AD0
void sub_0000000140886880(void*);   // 0x0000000140886880
void* sub_0000000140888870(void*);   // 0x0000000140888870
void sub_0000000140889DE0(void*);   // 0x0000000140889DE0

// 0x0000000140886B70
void sub_0000000140886B70(Object_140886B70* pArg1)
{
    sub_0000000140889DE0(pArg1);
    void* pLocal1;
    sub_0000000140883AD0(&pLocal1, sub_0000000140888870(pArg1));
    void* pLocal2 = &pLocal1;
    void* pLocal3 = pArg1->p00;
    pArg1->p00 = nullptr;
    sub_000000014058ECD0(pLocal2, pLocal3);
    sub_0000000140886880(&pArg1->p00);
}
