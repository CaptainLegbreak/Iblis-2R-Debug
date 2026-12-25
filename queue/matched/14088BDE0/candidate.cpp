// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14088BDE0;
struct Object_14088BDE0_1;
struct Object_14088BDE0_2;
struct Object_14088BDE0_3;
struct Object_14088BDE0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14088BDE0_2
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
struct Object_14088BDE0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    Object_14088BDE0* p18;                  // 0x18
    Object_14088BDE0* p20;                  // 0x20
};
struct Object_14088BDE0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void* sub_0000000140884400(void*, void*, unsigned char, unsigned char);   // 0x0000000140884400
void* sub_0000000140889580(void*);   // 0x0000000140889580
void sub_000000014088A500(void*, void*);   // 0x000000014088A500

// 0x000000014088BDE0
void sub_000000014088BDE0(Object_14088BDE0_1* pArg1, unsigned char nArg2)
{
    Object_14088BDE0* pLocal1 = pArg1->p18;
    if (pLocal1 < pArg1->p20)
    {
        pArg1->p18 = (Object_14088BDE0*)(&pLocal1->n01);
        Object_14088BDE0_2* pLocal2 = (Object_14088BDE0_2*)sub_0000000140889580(&pArg1->n00);
        sub_000000014088A500((void*)((long long)pLocal2 + (long long)pLocal1), &nArg2);
        unsigned char nLocal3 = 0;
        sub_000000014088A500(&pLocal2->an01[(long long)pLocal1], &nLocal3);
        return;
    }
    Object_14088BDE0_3 tLocal4 = {};
    sub_0000000140884400(pArg1, (void*)1, tLocal4.n00, nArg2);
}
