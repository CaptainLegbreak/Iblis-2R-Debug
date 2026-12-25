// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413CBA20;
struct Object_14148F960;
struct Object_14148F960_1;
struct Object_14148F960_1
{
    char _unk0x00[0xC0];
};
struct Object_14148F960
{
    Object_14148F960_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001412BD320(void*, void*);   // 0x00000001412BD320
void sub_00000001413CBA20(Object_1413CBA20*);   // 0x00000001413CBA20
void sub_0000000141488D50(void*, void*, void*, unsigned char);   // 0x0000000141488D50

// 0x000000014148F960
void* sub_000000014148F960(void* pArg1, Object_14148F960* pArg2)
{
    sub_00000001412BD320(pArg1, pArg2);
    sub_00000001413CBA20((Object_1413CBA20*)pArg1);
    unsigned char nLocal1;
    sub_0000000141488D50(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
