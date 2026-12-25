// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430B8F60;
struct Object_1430B8F60_1;
struct Object_1430B8F60_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1430B8F60
{
    char _unk0x00[0x200];
};

bool sub_0000000140E961D0(void*, void*, void*);   // 0x0000000140E961D0
void sub_00000001430B9240(void*, void*);   // 0x00000001430B9240
void* sub_00000001430B9350(void*, void*);   // 0x00000001430B9350
void* sub_00000001430BBAC0(void*);   // 0x00000001430BBAC0
void* sub_00000001430BBE30(void*);   // 0x00000001430BBE30
void* sub_00000001430BC350(void*);   // 0x00000001430BC350
void* sub_00000001430BCCA0(void*);   // 0x00000001430BCCA0

// 0x00000001430B8F60
void* sub_00000001430B8F60(Object_1430B8F60_1* pArg1, void* pArg2)
{
    Object_1430B8F60* pLocal1 = (Object_1430B8F60*)sub_00000001430BBAC0(pArg1);
    Object_1430B8F60* pLocal2 = (Object_1430B8F60*)sub_00000001430BBE30(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_1430B8F60* pLocal3 = pLocal1;
        sub_00000001430B9240(&pLocal3, (void*)((long long)sub_00000001430B9350(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_00000001430BCCA0(&pArg1->n18);
        void* pLocal5 = sub_00000001430BC350(pLocal3);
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
