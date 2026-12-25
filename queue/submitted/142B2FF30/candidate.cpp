// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001411194F0(void*, unsigned char, unsigned char);   // 0x00000001411194F0
void sub_00000001414DE170(void*);   // 0x00000001414DE170
void* sub_000000014152EB20(void*);   // 0x000000014152EB20
bool sub_000000014155A350(void*, void*, void*);   // 0x000000014155A350
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142B2FF30
bool sub_0000000142B2FF30(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 2;
    unsigned char nLocal2 = 3;
    void* pLocal3 = sub_000000014152EB20(pArg1);
    if (sub_00000001411194F0(pLocal3, 2, 3))
    {
        void* pLocal4 = sub_000000014152EB20(pArg1);
        sub_000000014155A350(pLocal4, pArg2, pArg3);
        bool bLocal5 = true;
        sub_00000001414DE170(pArg1);
        return bLocal5;
    }
    bool bLocal6 = false;
    sub_00000001414DE170(pArg1);
    return bLocal6;
}
