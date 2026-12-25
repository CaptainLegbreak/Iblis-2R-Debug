// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F25190;
struct Object_143F25190_1;
struct Object_143F25190_1
{
    char _unk0x00[0xB];
    unsigned char n0B;                      // 0x0B
};
struct Object_143F25190
{
    char _unk0x00[0x10];
    Object_143F25190_1* p10;                // 0x10
};

extern char g_00000001489BFF1C[];   // 0x00000001489BFF1C
void* sub_0000000141619E20(void*, void*, void*);   // 0x0000000141619E20

// 0x0000000143F25190
int sub_0000000143F25190(Object_143F25190* pArg1)
{
    int nLocal1;
    if (pArg1->p10)
    {
        int nLocal2 = 1;
        int nLocal3 = pArg1->p10->n0B;
        nLocal1 = *(int*)sub_0000000141619E20(&nLocal3, &nLocal2, g_00000001489BFF1C);
    }
    else
        nLocal1 = 3;
    return nLocal1;
}
