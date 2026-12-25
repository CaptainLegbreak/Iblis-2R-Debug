// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EC0BE0;
struct Object_142EC0BE0
{
    char _unk0x00[0x1070];
    unsigned char n1070;                    // 0x1070
};

void sub_0000000142EC11F0(void*, void*, void*);   // 0x0000000142EC11F0
void* sub_0000000142EC20A0(void*);   // 0x0000000142EC20A0
void sub_0000000142EC20E0(void*);   // 0x0000000142EC20E0
void* sub_0000000142EC21E0(void*);   // 0x0000000142EC21E0

// 0x0000000142EC0BE0
void sub_0000000142EC0BE0(Object_142EC0BE0** pArg1, void* pArg2, void** pArg3)
{
    void* pLocal1 = pArg2;
    void** pLocal2 = (void**)sub_0000000142EC20A0(pLocal1);
    for (void** pLocal3 = (void**)sub_0000000142EC21E0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void* pLocal4 = *pLocal2;
        sub_0000000142EC11F0(*pArg3, &(*pArg1)->n1070, &pLocal4);
    }
    sub_0000000142EC20E0(pArg2);
}
