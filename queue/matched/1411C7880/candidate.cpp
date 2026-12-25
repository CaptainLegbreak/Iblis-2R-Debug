// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C7880;
struct Object_1411C7880_1;
struct Object_1411C7880_1
{
    char _unk0x00[0x6A0];
};
struct Object_1411C7880
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001410503F0(void*);   // 0x00000001410503F0
void* sub_0000000141071850(void*);   // 0x0000000141071850
void sub_00000001410722E0(void*, void*, void*);   // 0x00000001410722E0
void* sub_00000001412207F0(void*, void*);   // 0x00000001412207F0

// 0x00000001411C7880
void* sub_00000001411C7880(Object_1411C7880* pArg1)
{
    Object_1411C7880* pLocal1 = pArg1;
    Object_1411C7880_1** pLocal2 = (Object_1411C7880_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001410503F0(*pLocal2);
    void* pLocal4 = sub_0000000141071850(pArg1);
    sub_00000001412207F0(pLocal4, pLocal3);
    sub_00000001410722E0(pArg1, *pLocal2, *pLocal2);
    Object_1411C7880_1* pLocal5 = *pLocal2;
    ++*pLocal2;
    return pLocal5;
}
