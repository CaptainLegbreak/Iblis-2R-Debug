// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_140384120
{
    void* _unk0x00[2];
};
struct Object_140384120_1
{
    char _unk0x00[0x10];
};

bool sub_000000014037A410(void*, void*);   // 0x000000014037A410
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120

// 0x0000000142A860B0
void* sub_0000000142A860B0(Object_140384120_1* pArg1, Object_140384120_1* pArg2, Object_140384120_1* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        Object_140384120 tLocal1;
        Object_140384120 tLocal2;
        void* pLocal3;
        void* pLocal4;
        Object_140384120* pLocal5;
        Object_140384120* pLocal6;
        if ((pLocal4 = (pLocal6 = &tLocal2, Handle_141293D00(pLocal6, pArg3)), (pLocal3 = (pLocal5 = &tLocal1, Handle_141293D00(pLocal5, pArg1)), sub_000000014037A410(pLocal3, pLocal4))))
            break;
    }
    return pArg1;
}
