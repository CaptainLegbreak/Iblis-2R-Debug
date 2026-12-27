// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A0310;
struct Object_1433A0310
{
    Object_1433A0310* p00;                  // 0x00
    Object_1433A0310* p08;                  // 0x08
};

// 0x00000001433A0310
void sub_00000001433A0310(Object_1433A0310* pHead, Object_1433A0310* pEntry)
{
    pEntry->p08 = pHead;
    pEntry->p00 = pHead->p00;
    pHead->p00->p08 = pEntry;
    pHead->p00 = pEntry;
}
