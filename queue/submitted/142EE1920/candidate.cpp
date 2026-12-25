// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE1920;
struct Object_142EE1920
{
    void* _unk0x00[2];
};

void sub_0000000142EDFEA0(void*, void*, void*, void*, void*);   // 0x0000000142EDFEA0
void* sub_0000000142EE17A0(void*);   // 0x0000000142EE17A0

// 0x0000000142EE1920
void sub_0000000142EE1920(void** pArg1, void** pArg2, Object_142EE1920* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        void* pLocal1 = *(void**)sub_0000000142EE17A0(pArg2);
        *pArg2 = *(void**)sub_0000000142EE17A0(pArg1);
        Object_142EE1920 tLocal2;
        tLocal2 = *pArg3;
        void* pLocal3 = sub_0000000142EE17A0(&pLocal1);
        Object_142EE1920 tLocal4;
        tLocal4 = tLocal2;
        sub_0000000142EDFEA0(pArg1, nullptr, (void*)(pArg2 - pArg1), pLocal3, &tLocal4);
    }
}
