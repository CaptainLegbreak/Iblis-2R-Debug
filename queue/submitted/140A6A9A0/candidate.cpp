// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A6A9A0;
struct Object_140A6A9A0_1;
struct Object_140A6A9A0_1
{
    char _unk0x00[0x68];
    Object_140A6A9A0* p68;                  // 0x68
    Object_140A6A9A0* p70;                  // 0x70
    int n78;                                // 0x78
};
struct Object_140A6A9A0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    Object_140A6A9A0* p10;                  // 0x10
};

void* sub_0000000140A6AB50(void*);   // 0x0000000140A6AB50
void* sub_0000000140A6AB70(void*);   // 0x0000000140A6AB70
void sub_0000000140A7AE70(void*, void*);   // 0x0000000140A7AE70
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A6A9A0
int sub_0000000140A6A9A0(Object_140A6A9A0_1* pArg1, int nArg2)
{
    Object_140A6A9A0* pLocal1 = (Object_140A6A9A0*)sub_0000000140A6AB50(pArg1);
    Object_140A6A9A0* pLocal2 = pLocal1;
    for (; pLocal1 && pLocal1->n00 != nArg2; pLocal2 = pLocal1, pLocal1 = (Object_140A6A9A0*)sub_0000000140A6AB70(pLocal1))
    {
    }
    if (!pLocal1)
        return 0;
    if (pLocal1 == pArg1->p68)
        pArg1->p68 = pArg1->p68->p10;
    if (pLocal1 == pArg1->p70)
        pArg1->p70 = pLocal2 != pLocal1 ? pLocal2 : nullptr;
    pLocal2->p10 = pLocal1->p10;
    --pArg1->n78;
    void* pLocal3 = sub_0000000141A00380();
    sub_0000000140A7AE70(pLocal3, pLocal1);
    return 1;
}
