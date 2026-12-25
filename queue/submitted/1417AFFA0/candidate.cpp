// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417AFFA0;
struct Object_1417AFFA0_1;
struct Object_1417AFFA0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
};
struct Object_1417AFFA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
};

bool sub_00000001417B5890(void*, void*);   // 0x00000001417B5890

// 0x00000001417AFFA0
bool sub_00000001417AFFA0(Object_1417AFFA0* pArg1, Object_1417AFFA0_1* pArg2, int nArg3)
{
    if (nArg3 == 0)
        return sub_00000001417B5890(&pArg1->n00, &pArg2->n00);
    else
        return sub_00000001417B5890(&pArg1->n00, &pArg2->n00) && pArg1->p40 == pArg2->p40 && pArg1->p48 == pArg2->p48 && pArg1->p50 == pArg2->p50 && pArg1->p58 == pArg2->p58;
}
