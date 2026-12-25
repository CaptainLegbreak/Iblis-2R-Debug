// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141615C10;
struct Object_141616550;
struct Object_141615C10
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    Object_141616550* pC0;                  // 0xC0
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140FAE990(void*, void*);   // 0x0000000140FAE990
void* sub_00000001415B12B0(void*);   // 0x00000001415B12B0
void sub_0000000141616550(Object_141616550*, void*);   // 0x0000000141616550

// 0x0000000141615C10
void sub_0000000141615C10(Object_141615C10* pArg1)
{
    void* pLocal1 = sub_00000001415B12B0(pArg1);
    if (pLocal1)
    {
        Object_141616550* pLocal2 = (Object_141616550*)sub_0000000140FAE990(pLocal1, sub_000000014033DC20(&pArg1->n98));
        if (pLocal2)
        {
            pArg1->pC0 = pLocal2;
            Object_141616550* pLocal3 = pArg1->pC0;
            sub_0000000141616550(pLocal3, pArg1);
        }
    }
}
