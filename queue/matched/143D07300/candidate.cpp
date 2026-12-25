// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object;
struct Object_1403A72B0;
struct Object_143D07300;
struct Object_143D07300
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

bool sub_00000001403A72B0(Object_1403A72B0*);   // 0x00000001403A72B0
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void* sub_0000000140601020(void*, void*);   // 0x0000000140601020
void sub_00000001406B5C60(void*, void*);   // 0x00000001406B5C60
void* sub_0000000143C8A370(void*);   // 0x0000000143C8A370

// 0x0000000143D07300
void* sub_0000000143D07300(Object_143D07300* pArg1, void* pArg2, Object_1403A72B0* pArg3)
{
    Object_143D07300* pLocal1 = pArg1;
    sub_0000000140601020(pLocal1, &pArg2);
    sub_0000000140600F20((Object*)(&pArg1->n10));
    if (sub_00000001403A72B0(pArg3))
        sub_00000001406B5C60(&pArg1->n10, sub_0000000143C8A370(pArg3));
    return pArg1;
}
