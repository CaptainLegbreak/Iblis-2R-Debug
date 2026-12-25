// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ED4770;
struct Object_142ED4770_1;
struct Object_142ED4770_1
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    char _unk0x20[0xB0];
};
struct Object_142ED4770
{
    char _unk0x00;
};

int sub_0000000140367200(void*, void*);   // 0x0000000140367200
void* sub_0000000142EE8950(void*, void*);   // 0x0000000142EE8950
void* sub_0000000142EF1AE0(void*);   // 0x0000000142EF1AE0
void* sub_0000000142EF2820(void*);   // 0x0000000142EF2820
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
void* sub_0000000142EF8E40(void*);   // 0x0000000142EF8E40

// 0x0000000142ED4770
int sub_0000000142ED4770(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142EF8E40(sub_0000000142EF8B50());
    Object_142ED4770 tLocal2 = {};
    unsigned int nLocal3 = sub_0000000140367200(&tLocal2, pArg1);
    int nLocal4 = 0;
    void* pLocal5 = pLocal1;
    Object_142ED4770_1* pLocal6 = (Object_142ED4770_1*)sub_0000000142EF1AE0(pLocal5);
    for (Object_142ED4770_1* pLocal7 = (Object_142ED4770_1*)sub_0000000142EF2820(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        Object_142ED4770_1* pLocal8 = pLocal6;
        if (pLocal8->n18 == (unsigned long long)nLocal3)
        {
            ++nLocal4;
            sub_0000000142EE8950(pArg2, pLocal8);
        }
    }
    return nLocal4;
}
