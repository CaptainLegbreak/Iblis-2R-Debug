// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B67170;
struct Object_142B67200_Arg3;
struct Object_142B67200_Arg3
{
    char _unk0x00[0x10];
};
struct Object_142B67170
{
    void* _unk0x00[2];
};

int sub_0000000142B67200(void*, void*, Object_142B67200_Arg3);   // 0x0000000142B67200
void* sub_0000000142B6D1F0(void*, void*, void*);   // 0x0000000142B6D1F0
void* sub_0000000142B74510(void*);   // 0x0000000142B74510
void* sub_0000000142B75060(void*);   // 0x0000000142B75060

// 0x0000000142B67170
int sub_0000000142B67170(void* pArg1, void* pArg2, void* pArg3)
{
    Object_142B67170 tLocal1;
    Object_142B67170* pLocal2 = &tLocal1;
    void* pLocal3 = sub_0000000142B74510(pArg3);
    void* pLocal4 = sub_0000000142B75060(pArg3);
    return sub_0000000142B67200(pArg1, pArg2, *(Object_142B67200_Arg3*)sub_0000000142B6D1F0(pLocal2, pLocal3, pLocal4));
}
