// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC80B0;
struct Object_140BC80B0_1;
struct Object_140BC80B0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_140BC80B0
{
    char _unk0x00[0xA0];
};

void* sub_0000000140BC81F0(void*, void*, void*, unsigned char);   // 0x0000000140BC81F0
void sub_0000000140BC8360(void*, void*);   // 0x0000000140BC8360
void* sub_0000000140BC83A0(void*, void*, void*);   // 0x0000000140BC83A0
void* sub_0000000140BC8420(void*, void*);   // 0x0000000140BC8420
void* sub_0000000140BC8460(void*, void*);   // 0x0000000140BC8460
void* sub_0000000140BC9B00(void*, void*, void*, void*);   // 0x0000000140BC9B00

// 0x0000000140BC80B0
void* sub_0000000140BC80B0(Object_140BC80B0** pArg1, Object_140BC80B0* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_0000000140BC8460(pArg3, pArg4);
    Object_140BC80B0_1 tLocal3;
    sub_0000000140BC9B00(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_0000000140BC8420(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_0000000140BC8360(&pLocal4, pLocal2);
        sub_0000000140BC83A0(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_0000000140BC81F0(pArg3, pArg4, tLocal3.p08, nLocal5);
    return &(*pArg1)[nLocal1];
}
