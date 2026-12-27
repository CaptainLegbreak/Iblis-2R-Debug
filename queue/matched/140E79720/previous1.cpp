// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E7CBE0;
struct UNIT;

unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
void ITEMS_RollSetItemRecord(void*, void*, void*);   // 0x0000000140E7C790
int sub_0000000140E7CBE0(Object_140E7CBE0*, UNIT*, void**);   // 0x0000000140E7CBE0

// 0x0000000140E79720
void sub_0000000140E79720(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140A4A770((UNIT*)pArg2) >= 1)
    {
        ITEMS_RollSetItemRecord(pArg1, pArg2, pArg3);
        return;
        return;
    }
    sub_0000000140E7CBE0((Object_140E7CBE0*)pArg1, (UNIT*)pArg2, (void**)pArg3);
}
