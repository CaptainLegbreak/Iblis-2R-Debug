// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;

void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_000000014128E280(void*, int);   // 0x000000014128E280
void sub_00000001413941B0(void*, int, void*);   // 0x00000001413941B0

// 0x00000001411BFAE0
void sub_00000001411BFAE0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_000000014128E280(pArg1, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
    if (pLocal1)
        sub_00000001413941B0(&nArg3, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)), pLocal1);
    void* pLocal2 = sub_00000001406806C0(sub_000000014067B010(pArg2));
    int* pLocal3 = (int*)sub_0000000140689B60(pLocal2);
    for (int* pLocal4 = (int*)sub_000000014068AEE0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        int nLocal5 = *pLocal3;
        void* pLocal6 = sub_000000014128E280(pArg1, nLocal5);
        if (pLocal6)
            sub_00000001413941B0(&nArg3, nLocal5, pLocal6);
    }
    sub_0000000140679190(pArg2);
}
