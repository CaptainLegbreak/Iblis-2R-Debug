// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140524200;
struct Object_140524200_1;
struct Object_140524200_1
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
};
struct Object_140524200
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                    // 0x26E8
};

void* sub_0000000140531BC0(void*, void*);   // 0x0000000140531BC0

// 0x0000000140524200
int sub_0000000140524200(Object_140524200* pArg1, int nArg2)
{
    int nLocal1;
    if (nArg2 != -1)
    {
        void* pLocal2 = &pArg1->n26E8;
        nLocal1 = ((Object_140524200_1*)sub_0000000140531BC0(pLocal2, (void*)(long long)nArg2))->n34;
    }
    else
        nLocal1 = 0;
    return nLocal1;
}
