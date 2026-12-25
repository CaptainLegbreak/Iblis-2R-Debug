// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409EAAD0;
struct Object_1409EAAD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void sub_00000001409E8B60(void*, unsigned char);   // 0x00000001409E8B60
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409ED5E0(void*, unsigned char);   // 0x00000001409ED5E0
bool PATH_GetDirectionBetweenFixedPoints(void*, void*);   // 0x0000000140A661D0
// iblis: differs its verified types are not declared in this unit

// 0x00000001409EAAD0
void sub_00000001409EAAD0(void** pArg1, int nArg2, int nArg3, int nArg4)
{
    if (!pArg1)
        return;
    void** pLocal1 = pArg1;
    Object_1409EAAD0 tLocal2;
    tLocal2.n00 = (nArg2 << 16) + 0x8000;
    tLocal2.n04 = (nArg3 << 16) + 0x8000;
    bool bLocal3 = PATH_GetDirectionBetweenFixedPoints(*pLocal1, (void*)*(long long*)&tLocal2);
    if (nArg4 != 0)
    {
        sub_00000001409E8B60(pArg1, bLocal3);
        return;
    }
    sub_00000001409ED5E0(pLocal1, bLocal3);
}
