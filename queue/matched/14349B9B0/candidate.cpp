// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14349B9B0;
struct Object_14349B9B0
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};

int sub_00000001433DE520(void*);   // 0x00000001433DE520
void* sub_000000014349BF90(void*, int);   // 0x000000014349BF90

// 0x000000014349B9B0
void sub_000000014349B9B0(Object_14349B9B0* pArg1)
{
    if (!sub_00000001433DE520(&pArg1->n68))
    {
        Object_14349B9B0* pLocal1 = pArg1;
        void* pLocal2;
        if (pLocal1)
        {
            pLocal2 = sub_000000014349BF90(pLocal1, 1);
            return;
        }
        pLocal2 = nullptr;
    }
}
