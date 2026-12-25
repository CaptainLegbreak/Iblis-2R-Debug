// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D2FF0;
struct Object_1429D2FF0
{
    char _unk0x00[0x20];
    int* p20;                               // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};

void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0
void sub_00000001429D2FF0(Object_1429D2FF0*, void**, int*, int*, int*);   // 0x00000001429D2FF0

// 0x00000001429D30A0
void sub_00000001429D30A0(Object_1429D2FF0* pArg1, int** pArg2, int* pArg3, int* pArg4, int* pArg5)
{
    if (!pArg1->p20)
    {
        unsigned char* pLocal1 = nullptr;
        sub_00000001429D2FF0(pArg1, (void**)(&pLocal1), nullptr, nullptr, nullptr);
        if (pLocal1)
        {
            pArg1->p20 = (int*)sub_000000014299C2E0((void*)((long long)pArg1->n28 * (long long)pArg1->n2C << 2));
            unsigned char* pLocal2 = pLocal1;
            int* pLocal3 = pArg1->p20;
            for (int nLocal4 = pArg1->n28 * pArg1->n2C; nLocal4 > 0; --nLocal4)
            {
                int nLocal5 = *pLocal2;
                ++pLocal2;
                *pLocal3 = nLocal5 << 24 | 0xFF0000 | 0xFF00 | 0xFF;
                ++pLocal3;
            }
        }
    }
    *pArg2 = pArg1->p20;
    if (pArg3)
        *pArg3 = pArg1->n28;
    if (pArg4)
        *pArg4 = pArg1->n2C;
    if (pArg5)
        *pArg5 = 4;
}
