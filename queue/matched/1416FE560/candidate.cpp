// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416FE560;
struct Object_1416FE560
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_00000001406E85E0(void*);   // 0x00000001406E85E0
void sub_000000014109B230(void*, int);   // 0x000000014109B230
void* sub_0000000141775040(void*, int);   // 0x0000000141775040
void* sub_000000014179E5B0(void*, void*);   // 0x000000014179E5B0

// 0x00000001416FE560
unsigned char sub_00000001416FE560(Object_1416FE560* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001406E85E0(pArg1);
    for (int* pLocal2 = (int*)sub_0000000140689B60(&pArg1->n10); (void*)pLocal2 != (void*)sub_000000014068AEE0(&pArg1->n10); ++pLocal2)
    {
        int* pLocal3 = (int*)sub_0000000141775040(pLocal1, *pLocal2);
        if (pLocal3 && *pLocal3 == nArg2)
        {
            sub_000000014109B230(pLocal1, *pLocal2);
            void* pLocal4 = &pArg1->n10;
            sub_000000014179E5B0(pLocal4, pLocal2);
            return 1;
        }
    }
    return 0;
}
