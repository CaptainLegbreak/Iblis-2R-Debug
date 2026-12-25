// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141599D50;
struct Object_141599D50_1;
struct Object_141599D50_1
{
    void* _unk0x00[5];
};
struct Object_141599D50
{
    void* _unk0x00[5];
};

void* sub_000000014159D990(void*, void*);   // 0x000000014159D990
void* sub_000000014159DAA0(void*, void*);   // 0x000000014159DAA0
void* sub_000000014159ECE0(void*, void*);   // 0x000000014159ECE0
void* sub_000000014159EE50(void*, void*);   // 0x000000014159EE50
void sub_00000001415A32A0(void*, void*);   // 0x00000001415A32A0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001415A32F0(void*, void*);   // 0x00000001415A32F0
void sub_0000000141685210(void*);   // 0x0000000141685210

// 0x0000000141599D50
void sub_0000000141599D50(void* pArg1)
{
    sub_0000000141685210(pArg1);
    void* pLocal1;
    sub_000000014159EE50(&pLocal1, pArg1);
    void* pLocal2;
    sub_000000014159ECE0(&pLocal2, pArg1);
    Object_141599D50 tLocal3;
    Object_141599D50* pLocal4 = &tLocal3;
    sub_00000001415A32A0(pArg1, sub_000000014159DAA0(pLocal4, pLocal1));
    Object_141599D50_1 tLocal5;
    Object_141599D50_1* pLocal6 = &tLocal5;
    sub_00000001415A32F0(pArg1, sub_000000014159D990(pLocal6, pLocal2));
}
