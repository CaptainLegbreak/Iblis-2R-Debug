// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417A3880;
struct Object_1417A7430;
struct Object_1417A7430_1;
struct Object_1417A7430_1
{
    char _unk0x00[0xD8];
};
struct Object_1417A7430
{
    Object_1417A7430_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001417A3880(Object_1417A3880*);   // 0x00000001417A3880
void sub_00000001417AF700(void*, void*);   // 0x00000001417AF700

// 0x00000001417A7430
void* sub_00000001417A7430(Object_1417A7430* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001417AF700(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1417A7430_1* pLocal1 = &pArg1->p00[pArg1->n08];
    Object_1417A3880* pLocal2 = (Object_1417A3880*)sub_0000000140335550((void*)216, pLocal1);
    sub_00000001417A3880(pLocal2);
    ++pArg1->n08;
    return pLocal1;
}
