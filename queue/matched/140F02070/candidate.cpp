// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct Object_140F02070;
struct D2StatesTxt;
struct Object_140F02070_2;
struct Object_140F02070_4;
struct Object_140F0AB60;
struct Object_140F0EFB0_1;
struct Object_140F02070_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3F];
    int n48;                                // 0x48
    char _unk0x4C[0x4];
};
struct Object_140F02070_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3F];
    int n48;                                // 0x48
};
struct D2StatesTxt
{
    char _unk0x00[0x1E];
    short n1E;                          // 0x1E
};
struct Object_140F02070
{
    void* p00;                              // 0x00
    char _unk0x08[0xC];
    int n14;                                // 0x14
    char _unk0x18[0xC];
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    char _unk0x26[0x2];
};
struct D2SkillsTxt
{
    char _unk0x00[0xA2];
    short nA2;                              // 0xA2
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
void* sub_0000000140F0AB60(Object_140F0AB60*, void*);   // 0x0000000140F0AB60
void* sub_0000000140F0EC00(void*);   // 0x0000000140F0EC00
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140F0EC40(void*);   // 0x0000000140F0EC40
// iblis: differs the pointer types here are ours, and the code is the same
void sub_0000000140F0ECC0(void*);   // 0x0000000140F0ECC0
bool sub_0000000140F0EEA0(void*);   // 0x0000000140F0EEA0
void* sub_0000000140F0EF70(void*);   // 0x0000000140F0EF70
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140F0EFB0(Object_140F0EFB0_1*);   // 0x0000000140F0EFB0
void sub_0000000140F0F450(void*, void*);   // 0x0000000140F0F450

// 0x0000000140F02070
void sub_0000000140F02070(unsigned char nArg1, void* pArg2, Object_140F0AB60* pArg3)
{
    sub_0000000140F0ECC0(pArg3);
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg2;
    Object_140F02070* pLocal3 = (Object_140F02070*)sub_0000000140F0EC00(pLocal2);
    for (Object_140F02070* pLocal4 = (Object_140F02070*)sub_0000000140F0EF70(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_140F02070* pLocal5 = pLocal3;
        if (pLocal5->n24 == 2 && !pLocal5->n25)
        {
            pLocal5->p00 = nullptr;
            D2SkillsTxt* pLocal6 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, pLocal5->n14);
            if (!pLocal6 || pLocal6->nA2 < 0 || pLocal6->nA2 >= DataTablesGetNumStates(nArg1))
                continue;
            D2StatesTxt* pLocal7 = (D2StatesTxt*)sub_000000014070C680(nArg1, pLocal6->nA2);
            if (!pLocal7)
                continue;
            Object_140F02070_2* pLocal8 = (Object_140F02070_2*)sub_0000000140F0AB60(pArg3, pLocal5);
            if (pLocal7->n1E)
            {
                pLocal8->n48 = pLocal7->n1E;
                nLocal1 = 1;
            }
            else
            {
                void* pLocal9 = &pLocal8->n08;
                int nLocal10 = pLocal6->nA2;
                sub_0000000140F0F450(pLocal9, &nLocal10);
            }
        }
    }
    if (sub_0000000140F0EEA0(pArg3))
        return;
    if (nLocal1)
    {
        for (int nLocal11 = 0; nLocal11 < DataTablesGetNumStates(nArg1); ++nLocal11)
        {
            D2StatesTxt* pLocal12 = (D2StatesTxt*)sub_000000014070C680(nArg1, nLocal11);
            if (!pLocal12 || !pLocal12->n1E)
                continue;
            Object_140F0AB60* pLocal13 = pArg3;
            Object_140F02070_4* pLocal14 = (Object_140F02070_4*)sub_0000000140F0EC40(pLocal13);
            for (Object_140F02070_4* pLocal15 = (Object_140F02070_4*)sub_0000000140F0EFB0((Object_140F0EFB0_1*)pLocal13); pLocal14 != pLocal15; ++pLocal14)
            {
                Object_140F02070_4* pLocal16 = pLocal14;
                if (pLocal16->n48 != 0 && pLocal12->n1E == pLocal16->n48)
                {
                    void* pLocal17 = &pLocal16->n08;
                    int nLocal18 = nLocal11;
                    sub_0000000140F0F450(pLocal17, &nLocal18);
                }
            }
        }
    }
}
