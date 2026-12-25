// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;

void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_000000014128E710(void*, int);   // 0x000000014128E710
void sub_00000001413978A0(void*, int, void*);   // 0x00000001413978A0

// 0x00000001411BFC20
void sub_00000001411BFC20(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014128E710(pArg1, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
    if (pLocal1)
    {
        int nLocal2 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2));
        sub_00000001413978A0(pArg3, nLocal2, pLocal1);
    }
    void* pLocal3 = sub_00000001406806C0(sub_000000014067B010(pArg2));
    int* pLocal4 = (int*)sub_0000000140689B60(pLocal3);
    for (int* pLocal5 = (int*)sub_000000014068AEE0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int nLocal6 = *pLocal4;
        void* pLocal7 = sub_000000014128E710(pArg1, nLocal6);
        if (pLocal7)
            sub_00000001413978A0(pArg3, nLocal6, pLocal7);
    }
    sub_0000000140679190(pArg2);
}
