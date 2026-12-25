// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F690A0;
struct Registry_1409A3300;
struct Object_140F690A0
{
    void** p00;                             // 0x00
    void** p08;                             // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000140479BD0(void*);   // 0x0000000140479BD0
void* sub_000000014047DDD0(void*);   // 0x000000014047DDD0
void* sub_000000014047E4C0(void*);   // 0x000000014047E4C0
bool sub_0000000140F694A0(Registry_1409A3300**, void*);   // 0x0000000140F694A0
bool sub_00000001419FACC0(void*, void*);   // 0x00000001419FACC0
bool sub_00000001419FADD0(void*);   // 0x00000001419FADD0

// 0x0000000140F690A0
void sub_0000000140F690A0(Object_140F690A0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140479BD0(pArg2);
    void** pLocal2 = (void**)sub_000000014047DDD0(pLocal1);
    for (void** pLocal3 = (void**)sub_000000014047E4C0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void* pLocal4 = *pLocal2;
        unsigned char nLocal5 = pLocal4 && (sub_00000001419FACC0(pLocal4, *pArg1->p00) || sub_00000001419FACC0(pLocal4, *pArg1->p08)) ? true : false;
        void* pLocal6;
        if (nLocal5 && (pLocal6 = pArg1->p10, sub_0000000140F694A0((Registry_1409A3300**)pLocal6, pLocal4)))
            sub_00000001419FADD0(pLocal4);
    }
}
