// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435F1ED0;
struct Object_1435F1ED0_1;
struct Object_1435F1ED0_2;
struct Object_1435F1ED0_3;
struct Object_1435F1ED0
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_1435F1ED0_1
{
    unsigned long long n00;             // 0x00
    char _unk0x08[0x8];
};
struct Object_1435F1ED0_2
{
    void* p00;                          // 0x00
};
struct Object_1435F1ED0_3
{
    void* p00;                          // 0x00
};

bool casDynamicIsOpen(void*);   // 0x00000001435F1E80
int sub_00000001436165E0(void*, void*, unsigned char, void*);   // 0x00000001436165E0

// 0x00000001435F1ED0
int sub_00000001435F1ED0(Object_1435F1ED0* pArg1, void* pArg2, Object_1435F1ED0_2* pArg3, Object_1435F1ED0_3* pArg4)
{
    if (!casDynamicIsOpen(pArg1))
    {
        return 6;
    }
    void* pLocal1 = &pArg1->n58;
    Object_1435F1ED0_1 tLocal3;
    int nLocal2 = sub_00000001436165E0(pLocal1, pArg2, 0, &tLocal3);
    if (nLocal2)
    {
        return nLocal2;
    }
    void* pLocal4 = (void*)1073741823;
    pArg3->p00 = (void*)(tLocal3.n00 >> 30);
    pArg4->p00 = (void*)((tLocal3.n00 & 0x3FFFFFFF) + 30);
    return 0;
}
