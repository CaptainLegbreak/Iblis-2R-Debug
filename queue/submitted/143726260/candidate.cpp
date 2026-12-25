// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143726260;
struct Object_143726260_1;
struct Object_143726260_2;
struct Object_143726260_3;
struct Object_143726260_3
{
    char _unk0x00[0x10];
};
struct Object_143726260_2
{
    void* _unk0x00[2];
};
struct Object_143726260_1
{
    void* _unk0x00[2];
};
struct Object_143726260
{
    void* _unk0x00[2];
};

void* sub_00000001436ECA00(void*, void*);   // 0x00000001436ECA00
void* sub_00000001436ECAE0(void*, void*);   // 0x00000001436ECAE0
void* sub_0000000143727870(void*, void*, void*);   // 0x0000000143727870
bool sub_0000000143727B60(void*, void*);   // 0x0000000143727B60

// 0x0000000143726260
void* sub_0000000143726260(void* pArg1, Object_143726260_3* pArg2, Object_143726260_3* pArg3, unsigned char nArg4)
{
    Object_143726260 tLocal1;
    Object_143726260_1 tLocal2;
    Object_143726260_2* pLocal3 = nArg4 ? (Object_143726260_2*)sub_00000001436ECAE0(pArg1, &tLocal2) : (Object_143726260_2*)sub_00000001436ECA00(pArg1, &tLocal1);
    Object_143726260_2 tLocal4;
    tLocal4 = *pLocal3;
    if (sub_0000000143727B60(&tLocal4, pArg3))
    {
        *pArg2 = *pArg3;
        return pArg2;
    }
    sub_0000000143727870(pArg2, pArg3, &tLocal4);
    return pArg2;
}
