// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414406D0;
struct Object_1414406D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
int sub_00000001413ADBF0(void*);   // 0x00000001413ADBF0
void* sub_0000000141440CD0(void*, void*);   // 0x0000000141440CD0
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142F68520(void*, int);   // 0x0000000142F68520

// 0x00000001414406D0
void sub_00000001414406D0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    Object_1414406D0* pLocal2 = (Object_1414406D0*)sub_0000000141440CD0(pArg1, pArg2);
    void* pLocal3 = sub_00000001406806C0(sub_000000014067B010(pArg2));
    int* pLocal4 = (int*)sub_0000000140689B60(pLocal3);
    for (int* pLocal5 = (int*)sub_000000014068AEE0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int nLocal6 = *pLocal4;
        void** pLocal7 = (void**)sub_0000000140672C60(pLocal1, nLocal6);
        if (pLocal7)
        {
            void* pLocal8 = *pLocal7;
            int nLocal9 = sub_00000001413ADBF0(pLocal8);
            nLocal9 &= ~pLocal2->n00;
            nLocal9 |= pLocal2->n04;
            sub_0000000142F68520(pLocal8, nLocal9);
        }
    }
}
