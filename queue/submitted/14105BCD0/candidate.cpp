// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14105BCD0;
struct Object_14105BCD0_1;
struct Object_14105BCD0_2;
struct Object_14105BCD0_2
{
    Object_14105BCD0_1* p00;                // 0x00
    Object_14105BCD0* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_14105BCD0_1
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
};
struct Object_14105BCD0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000141046DB0(void*, void*, void*);   // 0x0000000141046DB0
void* sub_000000014105A750(void*);   // 0x000000014105A750
void* sub_000000014105DA30(void*, void*);   // 0x000000014105DA30
void* sub_0000000141062AE0(void*, void*);   // 0x0000000141062AE0
void* sub_0000000141062C20(void*);   // 0x0000000141062C20
void sub_0000000141066B60(void*);   // 0x0000000141066B60
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x000000014105BCD0
void* sub_000000014105BCD0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(0x11A0);
    Object_14105BCD0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140472B30(pArg3);
        void* pLocal4 = sub_000000014105A750(pArg2);
        pLocal2 = (Object_14105BCD0*)sub_0000000141046DB0(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14105BCD0* pLocal5 = pLocal2;
    Object_14105BCD0_1* pLocal6 = (Object_14105BCD0_1*)(&pLocal5->n10);
    Object_14105BCD0_2 tLocal7;
    sub_0000000141062C20(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_000000014105DA30(&tLocal7, pLocal6 ? &pLocal6->n178 : nullptr);
    sub_0000000141062AE0(pArg1, &tLocal7);
    sub_0000000141066B60(&tLocal7);
    return pArg1;
}
