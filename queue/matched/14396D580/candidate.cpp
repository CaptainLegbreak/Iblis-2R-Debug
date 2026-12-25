// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14396D580;
struct Object_14396D580_1;
struct Object_14396D580_1
{
    char _unk0x00[0x38];
};
struct Object_14396D580
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_000000014396E520(void*);   // 0x000000014396E520
void* sub_000000014396F2D0(void*, void*);   // 0x000000014396F2D0

// 0x000000014396D580
void sub_000000014396D580(Object_14396D580* pArg1, void* pArg2)
{
    Object_14396D580* pLocal1 = pArg1;
    Object_14396D580_1** pLocal2 = (Object_14396D580_1**)(&pLocal1->n08);
    Object_14396D580_1** pLocal3 = (Object_14396D580_1**)(&pLocal1->n10);
    Object_14396D580_1** pLocal4 = (Object_14396D580_1**)(&pLocal1->n18);
    Object_14396D580_1* pLocal5 = (Object_14396D580_1*)sub_000000014396F2D0(sub_000000014396E520(pArg1), pArg2);
    *pLocal2 = pLocal5;
    *pLocal3 = pLocal5;
    *pLocal4 = &pLocal5[(long long)pArg2];
}
