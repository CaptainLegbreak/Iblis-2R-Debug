// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct Object_140F0CF80;
struct Object_140F0CF80_1;
struct Object_140F0CF80_2;
struct Object_140F0CF80_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    short _unk0x26;
};
struct Object_140F0CF80_1
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x4F];
    int n6C;                                // 0x6C
};
struct Object_140F0CF80
{
    void** p00;                             // 0x00
    Object_140F0CF80_1* p08;                // 0x08
    unsigned char* p10;                     // 0x10
    void* p18;                              // 0x18
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x2B3];
    unsigned char n2D8;                     // 0x2D8
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_00000001409D5AE0(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001409D5EB0(void*);   // 0x00000001409D5EB0
int sub_00000001409D61F0(void*, int);   // 0x00000001409D61F0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F0F320(void*, void*);   // 0x0000000140F0F320

// 0x0000000140F0CF80
void sub_0000000140F0CF80(Object_140F0CF80* pArg1, void* pArg2)
{
    int nLocal1 = sub_00000001409D5AE0(*pArg1->p00, pArg2, pArg1->p08->n1C, 0);
    if (nLocal1 > 0)
    {
        Object_140F0CF80_2 tLocal2;
        tLocal2.p00 = nullptr;
        tLocal2.n08 = 0;
        tLocal2.n0C = 0;
        tLocal2.n10 = 0x80000000;
        tLocal2.n14 = -1;
        tLocal2.n18 = 0;
        tLocal2.n1C = 16;
        tLocal2.n20 = 0;
        tLocal2.n24 = 0;
        tLocal2.n25 = 0;
        tLocal2.n14 = sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp", 0x7B6);
        tLocal2.n18 = nLocal1;
        tLocal2.n1C = sub_00000001409D5EB0(pArg2);
        D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(*pArg1->p10, tLocal2.n14);
        if (pLocal3)
        {
            tLocal2.n24 = pLocal3->n2D8;
            if (pLocal3->an24[0] & gdwBitMasks[2])
            {
                int nLocal4 = sub_00000001409D61F0(*pArg1->p00, tLocal2.n14);
                pArg1->p08->n6C += nLocal4;
            }
        }
        void* pLocal5 = pArg1->p18;
        sub_0000000140F0F320(pLocal5, &tLocal2);
    }
}
