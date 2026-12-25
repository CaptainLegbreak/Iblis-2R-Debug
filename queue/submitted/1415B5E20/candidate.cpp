// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1415B5E20)(void*, void*);
struct Object_1406B7CA0;
struct Object_1406B7CA0_1;
struct Object_1415B5E20;
struct Object_1415B5E20_1;
struct Object_1415B5E20_2;
struct Object_1415B5E20_2
{
    char _unk0x00[0x90];
    Fn_1415B5E20 p90;                       // 0x90
};
struct Object_1415B5E20_1
{
    char _unk0x00[0x28];
};
struct Object_1415B5E20
{
    char _unk0x00[0x90];
    Object_1415B5E20_1 at90[1];             // 0x90
    char _unk0xB8[0xA0];
    int n158;                               // 0x158
};
struct Object_1406B7CA0_1
{
    Object_1415B5E20_2* p00;                // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001406B7CA0(Object_1406B7CA0_1*, Object_1406B7CA0*);   // 0x00000001406B7CA0
void* sub_000000014072BA60(void*, void*);   // 0x000000014072BA60
bool sub_00000001408D9F70(void*);   // 0x00000001408D9F70

// 0x00000001415B5E20
void* sub_00000001415B5E20(Object_1415B5E20* pArg1)
{
    Object_1406B7CA0_1* pLocal1 = nullptr;
    for (int nLocal2 = 0; nLocal2 < pArg1->n158; ++nLocal2)
    {
        Object_1406B7CA0_1* pLocal3 = (Object_1406B7CA0_1*)sub_000000014072BA60(pArg1, sub_000000014033DC20(&pArg1->at90[nLocal2]));
        void* pLocal4;
        Fn_1415B5E20 pLocal5;
        void* pLocal6;
        if (pLocal3 && sub_00000001408D9F70(pLocal3) && (pLocal5 = pLocal3->p00->p90, (pLocal6 = *(void**)sub_00000001406B7CA0(pLocal3, (Object_1406B7CA0*)(&pLocal4)), pLocal5(pLocal3, pLocal6))))
        {
            pLocal1 = pLocal3;
            break;
        }
    }
    return pLocal1;
}
