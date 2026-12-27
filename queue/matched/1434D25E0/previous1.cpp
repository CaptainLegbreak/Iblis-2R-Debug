// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_1434D25E0;
struct Object_1434D25E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    void* pB8;                              // 0xB8
    int nC0;                                // 0xC0
    char _unk0xC4[0x4];
    void* pC8;                              // 0xC8
};
struct Object_140384120
{
    void* _unk0x00[2];
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
bool sub_0000000140C613B0(void*);   // 0x0000000140C613B0
void* sub_00000001434D18E0(void*, int);   // 0x00000001434D18E0
void sub_00000001434D3060(void*, void*, void*, int);   // 0x00000001434D3060
bool sub_000000014378E300(char*);   // 0x000000014378E300

// 0x00000001434D25E0
void* sub_00000001434D25E0(Object_1434D25E0* pArg1, Object_140384120_1* pArg2, int nArg3)
{
    int nLocal1 = 0;
    if (!sub_0000000140C613B0(pArg2))
    {
        if (sub_000000014378E300((char*)sub_0000000140396840(pArg2)))
        {
            Object_140384120 tLocal2;
            Object_140384120* pLocal3 = &tLocal2;
            sub_00000001434D3060(pArg1, Handle_141293D00(pLocal3, pArg2), nullptr, 0x80000000);
            nLocal1 |= 1;
            return pArg1;
        }
        Object_140384120 tLocal4;
        Object_140384120* pLocal5 = &tLocal4;
        void* pLocal6 = sub_00000001434D18E0(Handle_141293D00(pLocal5, pArg2), nArg3);
        Object_140384120 tLocal7;
        Object_140384120* pLocal8 = &tLocal7;
        sub_00000001434D3060(pArg1, Handle_141293D00(pLocal8, pArg2), pLocal6, nArg3);
        nLocal1 |= 1;
        return pArg1;
    }
    sub_000000014052EE80(&pArg1->n00);
    pArg1->pB8 = nullptr;
    pArg1->nC0 = 0;
    pArg1->pC8 = nullptr;
    nLocal1 |= 1;
    return pArg1;
}
