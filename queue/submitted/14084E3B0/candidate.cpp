// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Record_1400C5F30;
struct Record_1400C5F30
{
    char _unk0x00[0x10C];
    unsigned char n10C;                     // 0x10C
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int sub_000000014084DA60(int);   // 0x000000014084DA60
int sub_00000001409D6A30(void*, int);   // 0x00000001409D6A30
int sub_0000000140AF3920(unsigned char, void*, void*, int, int);   // 0x0000000140AF3920
int sub_0000000140AF3AD0(unsigned char, void*, void*, int, int);   // 0x0000000140AF3AD0

// 0x000000014084E3B0
void sub_000000014084E3B0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int* pArg7, int* pArg8, int* pArg9)
{
    *pArg7 = sub_0000000140AF3920(nArg1, nullptr, pArg2, nArg3, nArg4);
    *pArg8 = sub_0000000140AF3AD0(nArg1, nullptr, pArg2, nArg3, nArg4);
    Record_1400C5F30* pLocal1 = sub_00000001403A81B0(nArg1, nArg3);
    if (pLocal1)
    {
        if (pArg2)
        {
            int nLocal2 = sub_00000001409D6A30(pArg2, pLocal1->n10C);
            int nLocal3 = *pArg7;
            int nLocal4 = (int)sub_000000014040F460(nLocal3, nLocal2, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 317);
            int nLocal5 = *pArg7;
            *pArg7 = nLocal5 + nLocal4;
            int nLocal6 = sub_00000001409D6A30(pArg2, pLocal1->n10C);
            int nLocal7 = *pArg8;
            int nLocal8 = (int)sub_000000014040F460(nLocal7, nLocal6, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 318);
            int nLocal9 = *pArg8;
            *pArg8 = nLocal9 + nLocal8;
        }
        *pArg9 = sub_000000014084DA60(pLocal1->n10C);
    }
    else
        *pArg9 = 0;
    *pArg7 = *pArg7 * nArg5 / nArg6 >> 8;
    *pArg8 = *pArg8 * nArg5 / nArg6 >> 8;
}
