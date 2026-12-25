// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14362B7F0;
struct Object_14362B7F0_1;
struct Object_143654B00;
struct Object_14362AD70;
struct Object_14362AD70_1;
struct Object_14362AD70_2;
struct Object_14362AD70_3;
struct Object_14362AD70_4;
struct Object_14362AD70
{
    Object_14362AD70_4* p00;            // 0x00
    char _unk0x08[0x8];
    double f10;                         // 0x10
    double f18;                         // 0x18
    double f20;                         // 0x20
    double f28;                         // 0x28
    char _unk0x30[0x38];
    unsigned char n68;                  // 0x68
    char _unk0x69[0xA7];
    void* p110;                         // 0x110
    char _unk0x118[0x10];
    unsigned int n128;                  // 0x128
    unsigned int n12C;                  // 0x12C
    int n130;                           // 0x130
};
struct Object_14362AD70_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_14362AD70_2
{
    char _unk0x00[0x20];
    E8 n20;                             // 0x20
    char _unk0x21[0x7];
    Object_14362AD70_3* p28;            // 0x28
};
struct Object_14362AD70_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned int n38;                   // 0x38
    unsigned int n3C;                   // 0x3C
    unsigned int n40;                   // 0x40
};
struct Object_14362AD70_4
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void sub_000000014362B7F0(Object_14362B7F0_1*, Object_14362B7F0*);   // 0x000000014362B7F0
int sub_0000000143635A60(void*);   // 0x0000000143635A60
int sub_0000000143635AE0(void*);   // 0x0000000143635AE0
void sub_0000000143635B70(void*, void*, void*, float);   // 0x0000000143635B70
void* sub_0000000143636D30(void*);   // 0x0000000143636D30
void* sub_0000000143636E20(void*);   // 0x0000000143636E20
double sub_0000000143654B00(Object_143654B00*);   // 0x0000000143654B00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014362AD70
void sub_000000014362AD70(Object_14362AD70* pArg1)
{
    void* pLocal1 = 0;
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    unsigned int nLocal5 = 0;
    unsigned int nLocal6 = 0;
    unsigned int nLocal7 = 0;
    unsigned int nLocal8 = 0;
    LogWrite("casc", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 0x4BD, "Compaction started. Estimated statistics after full completion:");
    void* pLocal9 = &pArg1->n68;
    Object_14362AD70_1* pLocal10 = (Object_14362AD70_1*)sub_0000000143636D30(pLocal9);
    void* pLocal11 = sub_0000000143636E20(pLocal9);
    for (; pLocal10 != pLocal11; pLocal10 = (Object_14362AD70_1*)(&pLocal10->n48))
    {
        Object_14362AD70_2* pLocal12 = (Object_14362AD70_2*)pLocal10;
        sub_000000014362B7F0((Object_14362B7F0_1*)pArg1, (Object_14362B7F0*)pLocal12);
        if (!pLocal12->p28)
        {
            continue;
        }
        pLocal1 = &((char*)pLocal1)[pLocal12->p28->n40];
        if (sub_0000000143654B00((Object_143654B00*)pLocal12->p28) >= pArg1->f28)
        {
            pLocal2 = &((char*)pLocal2)[pLocal12->p28->n38];
            pLocal3 = &((char*)pLocal3)[pLocal12->p28->n3C];
            nLocal5 += sub_0000000143635AE0(&pLocal12->p28->n20);
            ++nLocal6;
            if (pLocal12->n20 == E8())
            {
                ++nLocal7;
            }
            else
            {
                if (pLocal12->n20 == (E8)1)
                {
                    ++nLocal8;
                }
            }
        }
        else
        {
            pLocal4 = &((char*)pLocal4)[pLocal12->p28->n40];
        }
    }
    double fLocal13 = (double)(unsigned long long)pLocal2;
    double fLocal14 = pArg1->f20 * (fLocal13 / ((double)(unsigned int)sub_0000000143635A60(&pArg1->n68) * 1073741824.0));
    if (pLocal1)
    {
        fLocal14 += pArg1->f18 * (fLocal13 / (double)(unsigned long long)pLocal1);
    }
    if (pLocal3)
    {
        fLocal14 += pArg1->f10 * (fLocal13 / (double)(unsigned long long)pLocal3);
    }
    void* pLocal15 = (void*)((char*)(void*)((char*)pLocal1 - (char*)pLocal2) - (char*)pLocal4);
    void* pLocal16;
    if (nLocal5)
    {
        pLocal16 = (void*)((unsigned long long)pLocal3 / (unsigned long long)nLocal5);
    }
    else
    {
        pLocal16 = 0;
    }
    void* pLocal17 = pLocal16;
    void* pLocal18 = (void*)"Total Estimate:   Efficiency (%5.2f)\n\t- Initially Free: %5lluMiB\n\t- Recovered:      %5lluMiB (%5.2f%%)\n\t- Unreclaimed:    %5lluMiB (%5.2f%%)\n\t- Moved:          %5lluMiB (%4.2f bytes moved per recovered)\n\t- Skipped:        %5lluMiB (%5.2f%%)\n\t- Avg. Move Size: %5lluKiB";
    void* pLocal19 = (void*)((unsigned long long)pLocal17 >> 10);
    double fLocal20;
    if (pLocal1)
    {
        fLocal20 = (double)(unsigned long long)pLocal4 * 100.0 / (double)(unsigned long long)pLocal1;
    }
    else
    {
        fLocal20 = 0.0f;
    }
    void* pLocal21 = (void*)((unsigned long long)pLocal4 >> 20);
    double fLocal22;
    if (pLocal2)
    {
        fLocal22 = (double)(unsigned long long)pLocal3 / (double)(unsigned long long)pLocal2;
    }
    else
    {
        fLocal22 = 0.0f;
    }
    void* pLocal23 = (void*)((unsigned long long)pLocal3 >> 20);
    double fLocal24;
    if (pLocal1)
    {
        fLocal24 = (double)(unsigned long long)pLocal15 * 100.0 / (double)(unsigned long long)pLocal1;
    }
    else
    {
        fLocal24 = 0.0f;
    }
    void* pLocal25 = (void*)((unsigned long long)pLocal15 >> 20);
    LogWrite("casc", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 0x4F5, (char const*)pLocal18, fLocal14, (void*)((unsigned long long)pLocal1 >> 20), (void*)((unsigned long long)pLocal2 >> 20), pLocal1 ? (double)(unsigned long long)pLocal2 * 100.0 / (double)(unsigned long long)pLocal1 : 0.0f, pLocal25, fLocal24, pLocal23, fLocal22, pLocal21, fLocal20, pLocal19);
    LogWrite("casc", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 0x4FC, "Archives: Total Compacted: %d - Defrag: %d - FillHoles: %d", nLocal6, nLocal7, nLocal8);
    pArg1->p110 = pLocal2;
    pArg1->n128 = nLocal7;
    pArg1->n12C = nLocal8;
    pArg1->n130 = nLocal6 - (nLocal7 + nLocal8);
    void* pLocal26 = &pArg1->p00->n30;
    sub_0000000143635B70(pLocal26, (void*)"dynamic.compaction.estimate.initial_bytes_free", pLocal1, 1.0f);
    void* pLocal27 = &pArg1->p00->n30;
    sub_0000000143635B70(pLocal27, (void*)"dynamic.compaction.estimate.bytes_recovered", pLocal2, 1.0f);
    void* pLocal28 = &pArg1->p00->n30;
    sub_0000000143635B70(pLocal28, (void*)"dynamic.compaction.estimate.bytes_unrecovered", pLocal15, 1.0f);
    void* pLocal29 = &pArg1->p00->n30;
    sub_0000000143635B70(pLocal29, (void*)"dynamic.compaction.estimate.bytes_moved", pLocal3, 1.0f);
    void* pLocal30 = &pArg1->p00->n30;
    sub_0000000143635B70(pLocal30, (void*)"dynamic.compaction.estimate.bytes_skipped", pLocal4, 1.0f);
    void* pLocal31 = &pArg1->p00->n30;
    sub_0000000143635B70(pLocal31, (void*)"dynamic.compaction.estimate.average_move_size", pLocal17, 1.0f);
    void* pLocal32 = &pArg1->p00->n30;
    sub_0000000143635B70(pLocal32, (void*)"dynamic.compaction.estimate.compacted", (void*)(unsigned long long)nLocal6, 1.0f);
    void* pLocal33 = &pArg1->p00->n30;
    sub_0000000143635B70(pLocal33, (void*)"dynamic.compaction.estimate.defrag", (void*)(unsigned long long)nLocal7, 1.0f);
    void* pLocal34 = &pArg1->p00->n30;
    sub_0000000143635B70(pLocal34, (void*)"dynamic.compaction.estimate.fillholes", (void*)(unsigned long long)nLocal8, 1.0f);
}
