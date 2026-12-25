// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C9ED20;
struct Object_140D81190;
struct Object_140D812D0;
struct Object_140E96DC0;
struct Object_140E9CA30;
struct Object_140E9CB30;
struct UNIT;
struct Object_140E96DC0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x8];
    int an0C[1];                            // 0x0C
    char _unk0x10[0x8];
    int an18[1];                            // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    int an48[1];                            // 0x48
    char _unk0x4C[0xC];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x47];
    int nC0;                                // 0xC0
};
struct Object_140D81190
{
    char _unk0x00[0x1A610];
    unsigned char n1A610;                   // 0x1A610
    char _unk0x1A611[0x57];
    unsigned char n1A668;                   // 0x1A668
};

void sub_0000000140956BD0(void*);   // 0x0000000140956BD0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140CC7920(void*);   // 0x0000000140CC7920
void* sub_0000000140CC7960(void*);   // 0x0000000140CC7960
void sub_0000000140D81190(Object_140D81190*, unsigned short, unsigned short, unsigned char);   // 0x0000000140D81190
void sub_0000000140D812D0(Object_140D812D0*, unsigned short, int, unsigned char);   // 0x0000000140D812D0
bool sub_0000000140E9A100(void*, int);   // 0x0000000140E9A100
void sub_0000000140E9CA30(Object_140E9CA30*);   // 0x0000000140E9CA30
bool sub_0000000140E9CB30(Object_140E9CB30*);   // 0x0000000140E9CB30

// 0x0000000140E96DC0
void sub_0000000140E96DC0(Object_140D81190* pArg1)
{
    Object_140E96DC0* pLocal1 = (Object_140E96DC0*)(&pArg1->n1A610);
    if (sub_0000000140E9CB30((Object_140E9CB30*)(&pLocal1->n30)))
        return;
    for (int nLocal2 = 0; nLocal2 < 3; ++nLocal2)
    {
        if (pLocal1->an0C[nLocal2] != 0 && !sub_0000000140E9A100(pArg1, pLocal1->an0C[nLocal2]))
            sub_0000000140D81190(pArg1, 1, (unsigned short)(nLocal2 + 745), 4);
        UNIT* pLocal3 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 2, pLocal1->an00[nLocal2]);
        if (pLocal3)
            UNITS_ChangeAnimMode(pLocal3, 0);
        pLocal1->an18[nLocal2] = 0;
        pLocal1->an48[nLocal2] = 0;
    }
    void* pLocal4 = &pArg1->n1A668;
    int* pLocal5 = (int*)sub_0000000140CC7920(pLocal4);
    for (int* pLocal6 = (int*)sub_0000000140CC7960(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        int* pLocal7 = pLocal5;
        if (!sub_0000000140E9A100(pArg1, *pLocal7))
            sub_0000000140D812D0((Object_140D812D0*)pArg1, 1, *pLocal7, 4);
    }
    sub_0000000140956BD0(&pLocal1->n58);
    sub_0000000140956BD0(&pLocal1->n30);
    sub_0000000140E9CA30((Object_140E9CA30*)(&pLocal1->n78));
    pLocal1->n70 = 0;
    pLocal1->nC0 = -1;
    pLocal1->n24 = 0;
    UNIT* pLocal8 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 2, pLocal1->n28);
    if (pLocal8)
        UNITS_ChangeAnimMode(pLocal8, pLocal1->n24);
}
