// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14396DDE0;
struct Object_14396DDE0_1;
struct Object_14396DDE0_1
{
    char _unk0x00[0x38];
};
struct Object_14396DDE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void sub_000000014396D580(void*, void*);   // 0x000000014396D580
void* sub_000000014396D880(void*, void*);   // 0x000000014396D880
void sub_000000014396E3C0(void*, void*, void*);   // 0x000000014396E3C0
void* sub_000000014396E520(void*);   // 0x000000014396E520
void sub_000000014396F260();   // 0x000000014396F260
void sub_000000014396F4B0(void*, void*, void*);   // 0x000000014396F4B0
void* sub_000000014396F720(void*);   // 0x000000014396F720

// 0x000000014396DDE0
void sub_000000014396DDE0(Object_14396DDE0* pArg1, void* pArg2)
{
    Object_14396DDE0* pLocal1 = pArg1;
    Object_14396DDE0_1** pLocal2 = (Object_14396DDE0_1**)(&pLocal1->n08);
    void** pLocal3 = (void**)(&pLocal1->n10);
    Object_14396DDE0_1** pLocal4 = (Object_14396DDE0_1**)(&pLocal1->n18);
    if (pArg2 > sub_000000014396F720(pArg1))
        sub_000000014396F260();
    void* pLocal5 = sub_000000014396D880(pArg1, pArg2);
    if (*pLocal2)
    {
        sub_000000014396E3C0(pArg1, *pLocal2, *pLocal3);
        sub_000000014396F4B0(sub_000000014396E520(pArg1), *pLocal2, (void*)(*pLocal4 - *pLocal2));
        *pLocal2 = nullptr;
        *pLocal3 = nullptr;
        *pLocal4 = nullptr;
    }
    sub_000000014396D580(pArg1, pLocal5);
}
