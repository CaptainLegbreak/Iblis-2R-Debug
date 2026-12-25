// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ED5270;
struct Object_142ED5270_1;
struct Object_142ED5270_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_142ED5270
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    char _unk0x38[0x98];
};

void* sub_0000000142EE8BE0(void*, void*);   // 0x0000000142EE8BE0
void* sub_0000000142EF1AE0(void*);   // 0x0000000142EF1AE0
void* sub_0000000142EF2820(void*);   // 0x0000000142EF2820
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
void* sub_0000000142EF8E40(void*);   // 0x0000000142EF8E40

// 0x0000000142ED5270
int sub_0000000142ED5270(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142EF8E40(sub_0000000142EF8B50());
    int nLocal2 = 0;
    void* pLocal3 = pLocal1;
    Object_142ED5270* pLocal4 = (Object_142ED5270*)sub_0000000142EF1AE0(pLocal3);
    for (Object_142ED5270* pLocal5 = (Object_142ED5270*)sub_0000000142EF2820(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_142ED5270* pLocal6 = pLocal4;
        if (pLocal6->p28 == ((Object_142ED5270_1*)pArg1)->p18 && pLocal6->p30 == ((Object_142ED5270_1*)pArg1)->p20)
        {
            ++nLocal2;
            sub_0000000142EE8BE0(pArg2, pLocal6);
        }
    }
    return nLocal2;
}
