// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430B8E40;
struct Object_1430B8E40_1;
struct Object_1430B8E40_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1430B8E40
{
    char _unk0x00[0x210];
};

bool sub_0000000140E961D0(void*, void*, void*);   // 0x0000000140E961D0
void sub_00000001430B9200(void*, void*);   // 0x00000001430B9200
void* sub_00000001430B9310(void*, void*);   // 0x00000001430B9310
void* sub_00000001430BBA90(void*);   // 0x00000001430BBA90
void* sub_00000001430BBE00(void*);   // 0x00000001430BBE00
void* sub_00000001430BC340(void*);   // 0x00000001430BC340
void* sub_00000001430BCC90(void*);   // 0x00000001430BCC90

// 0x00000001430B8E40
void* sub_00000001430B8E40(Object_1430B8E40_1* pArg1, void* pArg2)
{
    Object_1430B8E40* pLocal1 = (Object_1430B8E40*)sub_00000001430BBA90(pArg1);
    Object_1430B8E40* pLocal2 = (Object_1430B8E40*)sub_00000001430BBE00(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_1430B8E40* pLocal3 = pLocal1;
        sub_00000001430B9200(&pLocal3, (void*)((long long)sub_00000001430B9310(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_00000001430BCC90(&pArg1->n18);
        void* pLocal5 = sub_00000001430BC340(pLocal3);
        if (sub_0000000140E961D0(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
