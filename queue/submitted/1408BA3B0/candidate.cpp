// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408BA3B0;
struct Object_1408BA3B0_1;
struct UNIT;
struct Object_1408BA3B0_1
{
    void* _unk0x00[3];
};
struct Object_1408BA3B0
{
    char _unk0x00[0x630];
    unsigned char n630;                     // 0x630
};

extern unsigned char g_0000000145CA8A8B;   // 0x0000000145CA8A8B
void* sub_000000014054CA80();   // 0x000000014054CA80
bool sub_0000000140551310(void*, void*, unsigned char, unsigned char, unsigned char, void*);   // 0x0000000140551310
void* sub_000000014055D020(void*, unsigned char);   // 0x000000014055D020
void* sub_000000014088DBF0(void*);   // 0x000000014088DBF0
bool sub_00000001408BD290(void*, void*);   // 0x00000001408BD290
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20

// 0x00000001408BA3B0
bool sub_00000001408BA3B0(Object_1408BA3B0* pArg1, void* pArg2)
{
    if (!sub_00000001408BD290(pArg1, pArg2))
    {
        unsigned char nLocal1 = 0;
        UNIT* pLocal2 = (UNIT*)sub_000000014054CA80();
        Object_1408BA3B0_1 tLocal3;
        Object_1408BA3B0_1* pLocal4 = &tLocal3;
        void* pLocal5 = sub_000000014055D020(pLocal4, g_0000000145CA8A8B);
        unsigned char nLocal6 = sub_0000000140A43D20(pLocal2);
        unsigned char nLocal7 = pArg1->n630;
        void* pLocal8 = sub_000000014088DBF0(pArg1);
        return sub_0000000140551310(pLocal2, pLocal8, nLocal7, nLocal6, 0, pLocal5);
    }
}
