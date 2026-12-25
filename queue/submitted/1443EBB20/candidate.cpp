// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443EBB20;
struct Object_1443EBB20_1;
struct Object_1443EBB20_2;
struct Object_1443EBB20_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8F];
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    int nA0;                                // 0xA0
};
struct Object_1443EBB20_1
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                      // 0x0C
};
struct Object_1443EBB20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void sub_00000001443B2C60(void*, void*);   // 0x00000001443B2C60
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001443B2E40(void*, void*, int, int, int, int);   // 0x00000001443B2E40
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001443EC0B0(void*, void*);   // 0x00000001443EC0B0

// 0x00000001443EBB20
int sub_00000001443EBB20(Object_1443EBB20_1* pArg1, Object_1443EBB20* pArg2, void* pArg3, void* pArg4, int nArg5, unsigned char* pArg6)
{
    int nLocal1 = pArg2->n04 + 15 >> 4;
    int nLocal2 = pArg2->n00 + 15 >> 4;
    if (pArg1->n04 + 2 > pArg1->n00)
        return 1;
    ++pArg1->n04;
    Object_1443EBB20_2* pLocal3 = (Object_1443EBB20_2*)sub_00000001443EC0B0(pArg1, &pArg1->n0C);
    if (pArg1->n00 == 1 && pArg6 && nArg5 == 0)
    {
        for (int nLocal4 = 0; nLocal4 < nLocal1; ++nLocal4)
        {
            int nLocal5 = 0;
            while (true)
            {
                for (; nLocal5 < nLocal2; ++nLocal5)
                {
                    if (pArg6[nLocal5])
                        break;
                }
                if (nLocal5 == nLocal2)
                    break;
                int nLocal6 = nLocal5;
                for (; nLocal6 < nLocal2; ++nLocal6)
                {
                    if (!pArg6[nLocal6])
                        break;
                }
                sub_00000001443B2E40(pArg2, &pLocal3->n00, nLocal4 << 4, nLocal5 << 4, 16, nLocal6 - nLocal5 << 4);
                nLocal5 = nLocal6;
            }
            pArg6 = (unsigned char*)((long long)pArg6 + (long long)nLocal2);
        }
    }
    else
        sub_00000001443B2C60(pArg2, &pLocal3->n00);
    pLocal3->p90 = pArg3;
    pLocal3->p98 = pArg4;
    pLocal3->nA0 = nArg5;
    return 0;
}
