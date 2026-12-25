// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141556F80;
struct Object_141556F80_1;
struct Object_141556F80_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_141556F80
{
    char _unk0x00[0x40];
};

void sub_0000000141553D80(void*, void*, void*);   // 0x0000000141553D80
void* sub_00000001415540A0(void*, void*, void*);   // 0x00000001415540A0
void* sub_0000000141557480(void*, void*, void*, void*);   // 0x0000000141557480

// 0x0000000141556F80
void* sub_0000000141556F80(Object_141556F80** pArg1, Object_141556F80* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_141556F80_1 tLocal2;
    sub_0000000141557480(pArg1, &tLocal2, pArg2, pArg3);
    sub_00000001415540A0(tLocal2.p00, tLocal2.p08, pArg4);
    sub_0000000141553D80(tLocal2.p08, tLocal2.p10, pArg4);
    return &(*pArg1)[nLocal1];
}
