// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E6EE0;
struct Object_14341FCF0;
struct Object_14341FCF0
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_00000001433E6EE0(Object_1433E6EE0*, void*);   // 0x00000001433E6EE0
char sub_000000014341EC50(int);   // 0x000000014341EC50

// 0x000000014341FCF0
void* sub_000000014341FCF0(Object_14341FCF0* pArg1, int* pArg2)
{
    void* pLocal1 = nullptr;
    if (sub_000000014341EC50(*pArg2))
        return nullptr;
    if (sub_000000014341EC50(pArg1->n78))
    {
        *pArg2 = pArg1->n78;
        return nullptr;
    }
    Object_1433E6EE0* pLocal2 = (Object_1433E6EE0*)sub_00000001433D7BB0((void*)328);
    pLocal1 = pLocal2 ? sub_00000001433E6EE0(pLocal2, pArg1) : nullptr;
    if (!pLocal1)
    {
        *pArg2 = 7;
        return nullptr;
    }
    return pLocal1;
}
