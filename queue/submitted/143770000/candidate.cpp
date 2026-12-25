// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143770000;
struct Object_143770000
{
    char _unk0x00[0x2];
};

void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
double sub_00000001437B47C0(void*, void*, void*);   // 0x00000001437B47C0

// 0x0000000143770000
double sub_0000000143770000(void* pArg1, long long* pArg2)
{
    Object_143770000* pLocal1 = (Object_143770000*)sub_00000001433B29D0(pArg1);
    Object_143770000* pLocal2;
    double dLocal3 = sub_00000001437B47C0(pLocal1, &pLocal2, nullptr);
    if (pArg2)
        *pArg2 = pLocal2 - pLocal1;
    return dLocal3;
}
