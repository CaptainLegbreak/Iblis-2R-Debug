// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14322D6B0;
struct Object_14322D6B0_1;
struct Object_143235630;
struct Object_143235630_1;
struct Object_143235630_1
{
    char _unk0x00[0x8];
};
struct Object_143235630
{
    char _unk0x00[0x74];
    int n74;                                // 0x74
    int n78;                                // 0x78
};
struct Object_14322D6B0_1
{
    char _unk0x00[0x20];
    Object_143235630_1* p20;                // 0x20
    void* p28;                              // 0x28
    char _unk0x30[0x8];
    Object_143235630* p38;                  // 0x38
};

int sub_000000014322D6B0(Object_14322D6B0_1*, Object_14322D6B0**);   // 0x000000014322D6B0

// 0x0000000143235630
int sub_0000000143235630(Object_14322D6B0_1* pArg1)
{
    Object_143235630* pLocal1 = pArg1->p38;
    Object_143235630_1* pLocal2 = pArg1->p20;
    int nLocal3 = 161;
    if ((void*)pArg1->p28 >= (void*)(pArg1->p20 + 2))
    {
        Object_143235630_1* pLocal4 = pLocal2;
        int nLocal5 = sub_000000014322D6B0(pArg1, (Object_14322D6B0**)pLocal4);
        ++pLocal2;
        if (nLocal5 < 0)
        {
            do
            {
            } while (0);
            nLocal3 = 3;
        }
        else
        {
            pLocal1->n78 = nLocal5;
            nLocal5 = sub_000000014322D6B0(pArg1, (Object_14322D6B0**)pLocal2);
            if (nLocal5 < 0)
            {
                do
                {
                } while (0);
                nLocal3 = 3;
            }
            else
            {
                pLocal1->n74 = nLocal5;
                do
                {
                } while (0);
                nLocal3 = 0;
            }
        }
    }
    return nLocal3;
}
