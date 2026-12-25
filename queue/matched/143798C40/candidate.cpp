// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143798C40;
struct Object_143798C40_1;
struct Object_143798C40_1
{
    void* _unk0x00[5];
};
struct Object_143798C40
{
    char _unk0x00[0x28];
};

void* sub_0000000143798610(void*, void*, int);   // 0x0000000143798610
void* sub_00000001437989A0(void*);   // 0x00000001437989A0

// 0x0000000143798C40
void* sub_0000000143798C40(Object_143798C40* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_00000001437989A0(pArg2);
    Object_143798C40 tLocal2;
    Object_143798C40_1 tLocal3;
    tLocal2 = *(Object_143798C40*)sub_0000000143798610(&tLocal3, pLocal1, nArg3);
    *pArg1 = tLocal2;
    return pArg1;
}
