// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419A1F50;
struct Object_1419A1F50_1;
struct Object_1419A1F50_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_1419A1F50
{
    char _unk0x00[0x128];
};

void* sub_00000001419A2280(void*, void*, void*, unsigned char);   // 0x00000001419A2280
void sub_00000001419A23D0(void*, void*);   // 0x00000001419A23D0
void* sub_00000001419A2990(void*, void*, void*);   // 0x00000001419A2990
void* sub_00000001419A2A10(void*, void*);   // 0x00000001419A2A10
void* sub_00000001419A7CF0(void*, void*, void*, void*);   // 0x00000001419A7CF0

// 0x00000001419A1F50
void* sub_00000001419A1F50(Object_1419A1F50** pArg1, Object_1419A1F50* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_00000001419A2A10(pArg3, pArg4);
    Object_1419A1F50_1 tLocal3;
    sub_00000001419A7CF0(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_00000001419A2A10(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_00000001419A23D0(&pLocal4, pLocal2);
        sub_00000001419A2990(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_00000001419A2280(pArg3, pArg4, tLocal3.p08, nLocal5);
    return &(*pArg1)[nLocal1];
}
