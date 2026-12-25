// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EB30C0;
struct Object_143EB30C0_1;
struct Object_143EB30C0_2;
struct Object_143EB30C0_2
{
    char _unk0x00[0x1C];
    unsigned int n1C;                       // 0x1C
    unsigned char an20[1];                  // 0x20
};
struct Object_143EB30C0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x1C];
    unsigned char* p28;                     // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct Object_143EB30C0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403A6390(void*, void*, void*);   // 0x00000001403A6390
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000143EB30C0
int sub_0000000143EB30C0(Object_143EB30C0_1* pArg1, Object_143EB30C0_2* pArg2, Object_143EB30C0* pArg3)
{
    Object_143EB30C0* pLocal1 = pArg3;
    unsigned char* pLocal2 = pArg1->p28;
    int nLocal3 = pArg1->n34 != 0 ? pArg1->n30 : -pArg1->n30;
    if (pArg1->n34 == 0)
        pLocal2 = (unsigned char*)((long long)pLocal2 + (long long)((pArg1->n08 - 1) * pArg1->n30));
    for (int nLocal4 = 0; nLocal4 < pArg1->n08; ++nLocal4, pLocal2 = (unsigned char*)((long long)pLocal2 + (long long)nLocal3))
    {
        int nLocal5 = 0;
        while (nLocal5 < pArg1->n04)
        {
            int nLocal6 = nLocal5;
            for (; nLocal5 < pArg1->n04 && !pLocal2[nLocal5]; ++nLocal5)
            {
            }
            if (nLocal5 >= pArg1->n04)
                break;
            if (nLocal5 > nLocal6)
            {
                while (nLocal6 < nLocal5)
                {
                    int nLocal7 = nLocal5 - nLocal6 > 127 ? 127 : nLocal5 - nLocal6;
                    pLocal1->n00 = (unsigned char)(nLocal7 | 0x80);
                    ++pLocal1;
                    nLocal6 += nLocal7;
                }
            }
            nLocal6 = nLocal5;
            for (; nLocal5 < pArg1->n04 && pLocal2[nLocal5]; ++nLocal5)
            {
            }
            if (nLocal5 > nLocal6)
            {
                while (nLocal6 < nLocal5)
                {
                    int nLocal8 = nLocal5 - nLocal6 > 127 ? 127 : nLocal5 - nLocal6;
                    pLocal1->n00 = (unsigned char)nLocal8;
                    ++pLocal1;
                    sub_00000001403A6390(pLocal1, (void*)((long long)pLocal2 + (long long)nLocal6), (void*)(long long)nLocal8);
                    pLocal1 = (Object_143EB30C0*)((long long)pLocal1 + (long long)nLocal8);
                    nLocal6 += nLocal8;
                }
            }
        }
        pLocal1->n00 = 128;
        ++pLocal1;
    }
    if ((void*)pLocal1 != (void*)(&pArg2->an20[(unsigned long long)pArg2->n1C]))
    {
        DebugTrace((char const*)"Sprite Decompression Error -- EXP: (dest != &pCel->bControlData[pCel->dwControlSize])   VALUE: dest == %p   &pCel->bControlData[pCel->dwControlSize] == %p   FILE: %s   LINE: %d", pLocal1, &pArg2->an20[(unsigned long long)pArg2->n1C], "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 702);
        return 0;
    }
    return 1;
}
