// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D7840;
struct Object_1410D7840_1;
struct Object_1410D7840_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1410D7840
{
    char _unk0x00[0x20];
};

void sub_00000001410D9E20(void*, void*);   // 0x00000001410D9E20
void* sub_00000001410E62D0(void*, void*);   // 0x00000001410E62D0
bool sub_00000001411176F0(void*, void*, void*);   // 0x00000001411176F0
void* sub_0000000141124AF0(void*);   // 0x0000000141124AF0
void* sub_0000000141128660(void*);   // 0x0000000141128660
void* sub_000000014112A470(void*);   // 0x000000014112A470
void* sub_000000014112D030(void*);   // 0x000000014112D030

// 0x00000001410D7840
void* sub_00000001410D7840(Object_1410D7840_1* pArg1, void* pArg2)
{
    Object_1410D7840* pLocal1 = (Object_1410D7840*)sub_0000000141124AF0(pArg1);
    Object_1410D7840* pLocal2 = (Object_1410D7840*)sub_0000000141128660(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_1410D7840* pLocal3 = pLocal1;
        sub_00000001410D9E20(&pLocal3, (void*)((long long)sub_00000001410E62D0(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_000000014112D030(&pArg1->n18);
        void* pLocal5 = sub_000000014112A470(pLocal3);
        if (sub_00000001411176F0(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
