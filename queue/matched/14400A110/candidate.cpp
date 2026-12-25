// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14400A110;
struct Object_14400A110_1;
struct Object_14400A110_2;
struct Object_14400A110_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14400A110_1
{
    char _unk0x00[0x38];
};
struct Object_14400A110
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001440087A0(void*, void*);   // 0x00000001440087A0
void* sub_00000001440087F0(void*, void*);   // 0x00000001440087F0
void* sub_000000014400A670(void*);   // 0x000000014400A670
void* sub_000000014400B090(void*, void*);   // 0x000000014400B090
void* sub_000000014400D580(void*, void*);   // 0x000000014400D580
void* sub_000000014400D720(void*, void*, void*, void*);   // 0x000000014400D720
void* sub_000000014400DD00(void*, void*, void*, void*);   // 0x000000014400DD00
void* sub_000000014400E290(void*, void*);   // 0x000000014400E290

// 0x000000014400A110
void sub_000000014400A110(Object_14400A110* pArg1, Object_14400A110_1* pArg2, Object_14400A110_1* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001440087F0(&nLocal2, sub_000000014400D580(pArg1, &nLocal1));
    for (; pArg2 != pArg3; ++pArg2)
    {
        void* pLocal3;
        sub_000000014400B090(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_000000014400A670(pArg2);
        void* pLocal5 = pLocal3;
        Object_14400A110_2 tLocal6;
        sub_000000014400DD00(pArg1, &tLocal6, pLocal5, pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_000000014400E290(&nLocal2, (void*)1);
            void* pLocal8 = sub_0000000140335550((void*)88, pLocal7);
            sub_00000001440087A0(pLocal8, pArg2);
            sub_000000014400D720(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}
