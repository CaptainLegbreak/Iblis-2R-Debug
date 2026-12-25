// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F736D0;
struct Object_142F736D0_1;
struct Object_142F736D0_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_142F736D0
{
    char _unk0x00[0x4D8];
    unsigned char n4D8;                     // 0x4D8
    char _unk0x4D9[0x3F7];
    unsigned char n8D0;                     // 0x8D0
    char _unk0x8D1[0x3A7];
    unsigned char nC78;                     // 0xC78
};

void* sub_0000000142CBF250(void*, int);   // 0x0000000142CBF250
void* sub_0000000142FA0B10(void*);   // 0x0000000142FA0B10
void* sub_0000000142FA1BA0(void*);   // 0x0000000142FA1BA0
void sub_00000001430C18B0(void*, void*);   // 0x00000001430C18B0

// 0x0000000142F736D0
void sub_0000000142F736D0(Object_142F736D0* pArg1, Object_142F736D0_1* pArg2)
{
    void* pLocal1 = &pArg1->n4D8;
    sub_00000001430C18B0(pLocal1, &pArg2->n348);
    void* pLocal2 = &pArg1->n8D0;
    sub_00000001430C18B0(pLocal2, &pArg2->n348);
    void* pLocal3 = &pArg1->nC78;
    void** pLocal4 = (void**)sub_0000000142FA0B10(pLocal3);
    for (void** pLocal5 = (void**)sub_0000000142FA1BA0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        void* pLocal6 = *pLocal4;
        sub_00000001430C18B0(pLocal6, &pArg2->n348);
        void* pLocal7 = pLocal6;
        void* pLocal8;
        if (pLocal7)
            pLocal8 = sub_0000000142CBF250(pLocal7, 1);
        else
            pLocal8 = nullptr;
    }
}
