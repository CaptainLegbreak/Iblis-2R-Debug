// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C04E50;
struct Object_140C04EB0;
struct Object_140C04EB0_1;
struct Object_140C04EB0_1
{
    char _unk0x00[0x18];
};
struct Object_140C04EB0
{
    char _unk0x00[0x18];
};
struct Object_140C04E50
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140C01ED0(void*);   // 0x0000000140C01ED0
void sub_0000000140C022F0(void*, void*);   // 0x0000000140C022F0
void sub_0000000140C04E50(Object_140C04E50*);   // 0x0000000140C04E50

// 0x0000000140C04EB0
void sub_0000000140C04EB0(Object_140C04E50* pArg1, Object_140C04E50* pArg2)
{
    Object_140C04E50* pLocal1 = pArg1;
    Object_140C04E50* pLocal2 = pArg2;
    if (pArg1->n18 && pArg2->n18)
    {
        sub_0000000140C022F0(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n18)
    {
        Object_140C04EB0* pLocal3 = (Object_140C04EB0*)sub_0000000140335550((void*)24, pLocal2);
        *pLocal3 = *(Object_140C04EB0*)sub_0000000140C01ED0(pLocal1);
        pArg2->n18 = 1;
        sub_0000000140C04E50(pArg1);
        return;
    }
    if (pArg2->n18)
    {
        Object_140C04EB0_1* pLocal4 = (Object_140C04EB0_1*)sub_0000000140335550((void*)24, pLocal1);
        *pLocal4 = *(Object_140C04EB0_1*)sub_0000000140C01ED0(pLocal2);
        pArg1->n18 = 1;
        sub_0000000140C04E50(pArg2);
    }
}
