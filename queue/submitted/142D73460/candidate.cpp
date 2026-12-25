// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_1414CBFE0;
struct Object_142D738F0;
struct Object_142D73460;
struct Object_142D73460_1;
struct Object_142D73460
{
    Object_142D73460_1* p00;            // 0x00
    char _unk0x08[0x300];
    void* p308;                         // 0x308
    double f310;                        // 0x310
    char _unk0x318[0x18];
    unsigned char n330;                 // 0x330
    char _unk0x331[0x44];
    unsigned char n375;                 // 0x375
};
struct Object_142D73460_1
{
    char _unk0x00[0x2E4C];
    float f2E4C;                        // 0x2E4C
    char _unk0x2E50[0x8];
    unsigned char n2E58;                // 0x2E58
};

extern float g_0000000149A692F4;   // 0x0000000149A692F4
void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
bool sub_00000001411196D0(void*);   // 0x00000001411196D0
bool sub_00000001414CBFE0(Object_1414CBFE0*);   // 0x00000001414CBFE0
void* sub_0000000142B839C0(void*);   // 0x0000000142B839C0
bool sub_0000000142D738F0(Object_142D738F0*);   // 0x0000000142D738F0
void sub_0000000142E6DDC0(void*, float, float);   // 0x0000000142E6DDC0
void sub_0000000143072AC0(void*, void*);   // 0x0000000143072AC0

// 0x0000000142D73460
bool sub_0000000142D73460(Object_142D73460* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140388C40((Object_140388C40_1*)(&pArg2), (Object_140388C40_2*)(&pArg1->p308));
    *(void**)&pArg1->f310 = pLocal1;
    if (sub_00000001411196D0(pArg1->p00) && pArg1->p00->n2E58)
    {
        float fLocal2 = g_0000000149A692F4;
        if (sub_0000000142D738F0((Object_142D738F0*)pArg1) && !pArg1->n375)
        {
            void* pLocal3 = sub_0000000142B839C0(pArg1->p00);
            if (pLocal3)
            {
                sub_0000000142E6DDC0(pLocal3, -pArg1->p00->f2E4C * fLocal2 * *(float*)((char*)pArg1 + 784), pArg1->p00->f2E4C * fLocal2 * *(float*)((char*)pArg1 + 788));
            }
        }
    }
    pArg1->p308 = pArg2;
    void* pLocal4 = &pArg1->n330;
    sub_0000000143072AC0(pLocal4, &pArg2);
    return pArg1->p00->n2E58 && sub_00000001411196D0(pArg1->p00) && sub_00000001414CBFE0((Object_1414CBFE0*)pArg1);
}
