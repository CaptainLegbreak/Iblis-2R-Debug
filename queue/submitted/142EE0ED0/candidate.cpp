// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE0ED0;
struct Object_142EE0ED0
{
    void* _unk0x00[2];
};

void sub_0000000142EDFEA0(void*, void*, void*, void*, void*);   // 0x0000000142EDFEA0
void* sub_0000000142EE17A0(void*);   // 0x0000000142EE17A0

// 0x0000000142EE0ED0
void sub_0000000142EE0ED0(void** pArg1, void** pArg2, Object_142EE0ED0* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        void* pLocal3 = *(void**)sub_0000000142EE17A0(&pArg1[nLocal2]);
        Object_142EE0ED0 tLocal4;
        tLocal4 = *pArg3;
        void* pLocal5 = sub_0000000142EE17A0(&pLocal3);
        Object_142EE0ED0 tLocal6;
        tLocal6 = tLocal4;
        sub_0000000142EDFEA0(pArg1, (void*)nLocal2, (void*)nLocal1, pLocal5, &tLocal6);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
