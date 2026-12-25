// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300C1B0;
struct Object_14300C290;
struct Object_14300C290_1;
struct Object_14300C290_2;
struct Object_14300C290_2
{
    char _unk0x00[0x40];
};
struct Object_14300C290_1
{
    char _unk0x00[0x40];
};
struct Object_14300C290
{
    unsigned char n00;                      // 0x00
};

void sub_00000001412CDE40(void*);   // 0x00000001412CDE40
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_000000014300C1B0(Object_14300C1B0*, void*, int);   // 0x000000014300C1B0
void* sub_0000000143017A10(void*, int);   // 0x0000000143017A10
void* sub_0000000143019150(void*, void*);   // 0x0000000143019150
void* sub_000000014301CF50(void*);   // 0x000000014301CF50
void sub_000000014301D120(void*);   // 0x000000014301D120
void* sub_000000014301D670(void*);   // 0x000000014301D670

// 0x000000014300C290
void sub_000000014300C290(Object_14300C1B0* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    Object_14300C290* pLocal2 = (Object_14300C290*)sub_0000000143017A10(pLocal1, nArg2);
    if (pLocal2)
    {
        Object_14300C290* pLocal3 = pLocal2;
        Object_14300C290_1* pLocal4 = (Object_14300C290_1*)sub_000000014301CF50(pLocal3);
        for (Object_14300C290_1* pLocal5 = (Object_14300C290_1*)sub_000000014301D670(pLocal3); pLocal4 != pLocal5; ++pLocal4)
        {
            Object_14300C290_2 tLocal6;
            sub_0000000143019150(&tLocal6, pLocal4);
            sub_000000014300C1B0(pArg1, &tLocal6, nArg2);
            sub_00000001412CDE40(&tLocal6);
        }
        sub_000000014301D120(&pLocal2->n00);
    }
}
