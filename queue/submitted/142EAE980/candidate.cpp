// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EAE980;
struct Object_142EAE980_1;
struct Object_142EAE980_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_142EAE980
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

extern char g_000000014B022840[];   // 0x000000014B022840
bool sub_00000001413AE720(void*);   // 0x00000001413AE720
void* sub_0000000142EB2660(void*);   // 0x0000000142EB2660
void* sub_0000000142EB2EF0(void*, void*);   // 0x0000000142EB2EF0

// 0x0000000142EAE980
void* sub_0000000142EAE980(Object_142EAE980* pArg1, void* pArg2)
{
    if (sub_00000001413AE720(pArg1))
    {
        void* pLocal1 = &pArg1->nD0;
        Object_142EAE980_1* pLocal2 = (Object_142EAE980_1*)sub_0000000142EB2EF0(pLocal1, pArg2);
        if ((void*)pLocal2 != (void*)sub_0000000142EB2660(&pArg1->nD0))
            return &pLocal2->n88;
    }
    return g_000000014B022840;
}
