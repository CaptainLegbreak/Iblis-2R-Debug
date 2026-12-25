// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406415D0;
struct Object_1406415D0_1;
struct Object_1406415D0_2;
struct Object_1406415D0_2
{
    void* _unk0x00[3];
};
struct Object_1406415D0_1
{
    void* _unk0x00[3];
};
struct Object_1406415D0
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};

bool sub_0000000140477760(void*, void*);   // 0x0000000140477760
void* sub_0000000140561350(void*, void*);   // 0x0000000140561350
void* sub_0000000140648FA0(void*, void*, void*);   // 0x0000000140648FA0

// 0x00000001406415D0
bool sub_00000001406415D0(Object_1406415D0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n78;
    Object_1406415D0_1 tLocal2;
    void* pLocal3 = sub_0000000140648FA0(pLocal1, &tLocal2, &nArg2);
    void* pLocal4 = &pArg1->n78;
    Object_1406415D0_2 tLocal5;
    void* pLocal6 = sub_0000000140561350(pLocal4, &tLocal5);
    return sub_0000000140477760(pLocal3, pLocal6);
}
