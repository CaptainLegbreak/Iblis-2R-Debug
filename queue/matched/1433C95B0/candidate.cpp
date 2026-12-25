// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C94F0;
struct Object_1433CA770;
struct Object_1433CA770
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    unsigned int nB0;                       // 0xB0
    char _unk0xB4[0x4];
    void** pB8;                             // 0xB8
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x3];
    int nC4;                                // 0xC4
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x27];
    unsigned char nF0;                      // 0xF0
};

void* sub_00000001433C94F0(Object_1433C94F0*, void*);   // 0x00000001433C94F0
void* sub_00000001433C9BF0(int, void*);   // 0x00000001433C9BF0
void* sub_00000001433CA770(Object_1433CA770*, void*);   // 0x00000001433CA770
void* sub_00000001433CA830(unsigned char, void*);   // 0x00000001433CA830
void* sub_00000001433CB090(void*, void*);   // 0x00000001433CB090
void* sub_00000001433CB150(void*, void*);   // 0x00000001433CB150
void* sub_00000001433D7A50(void*, void*);   // 0x00000001433D7A50

// 0x00000001433C95B0
void* sub_00000001433C95B0(Object_1433CA770* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433CA770(pArg1, pArg2);
    pArg2 = sub_00000001433CB090(pArg1->p88, pArg2);
    pArg2 = sub_00000001433CB090(pArg1->p90, pArg2);
    pArg2 = sub_00000001433CB090(pArg1->p98, pArg2);
    pArg2 = sub_00000001433CB090(pArg1->pA0, pArg2);
    pArg2 = sub_00000001433CB090(pArg1->pA8, pArg2);
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->nB0; ++nLocal1)
    {
        pArg2 = sub_00000001433CB150(pArg1->pB8[(unsigned long long)nLocal1], pArg2);
    }
    pArg2 = sub_00000001433CA830(pArg1->nC0, pArg2);
    pArg2 = sub_00000001433C9BF0(pArg1->nC4, pArg2);
    pArg2 = sub_00000001433C94F0((Object_1433C94F0*)(&pArg1->nC8), pArg2);
    pArg2 = sub_00000001433D7A50(&pArg1->nF0, pArg2);
    return pArg2;
}
