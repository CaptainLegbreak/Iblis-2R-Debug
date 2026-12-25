// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417A3880;
struct Object_1417A71F0;
struct Object_1417A71F0_1;
struct Object_1417A71F0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
};
struct Object_1417A71F0
{
    char _unk0x00[0xD8];
};
struct Object_1417A3880
{
    char _unk0x00[0xE0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001417A3880(Object_1417A3880*);   // 0x00000001417A3880
float sub_00000001417AA870(void*);   // 0x00000001417AA870
void* sub_00000001417AACE0(void*, void*);   // 0x00000001417AACE0
void* sub_00000001417AEEC0(void*, void*, void*, void*);   // 0x00000001417AEEC0

// 0x00000001417A71F0
void* sub_00000001417A71F0(Object_1417A71F0** pArg1, Object_1417A71F0* pArg2)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_1417A71F0_1 tLocal2;
    sub_00000001417AEEC0(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        Object_1417A3880* pLocal3 = (Object_1417A3880*)sub_0000000140335550((void*)216, tLocal2.p08);
        sub_00000001417A3880(pLocal3);
    }
    else
    {
        Object_1417A3880 tLocal4;
        sub_00000001417AACE0(tLocal2.p00, sub_00000001417A3880(&tLocal4));
        sub_00000001417AA870(&tLocal4);
    }
    return &(*pArg1)[nLocal1];
}
