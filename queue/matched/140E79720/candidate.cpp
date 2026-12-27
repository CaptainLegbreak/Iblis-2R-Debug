// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
void ITEMS_RollSetItemRecord(void*, void*, void*);   // 0x0000000140E7C790
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E7CBE0(D2GameStrc*, UNIT*, void**);   // 0x0000000140E7CBE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E79720
void sub_0000000140E79720(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140A4A770((UNIT*)pArg2) >= 1)
    {
        ITEMS_RollSetItemRecord(pArg1, pArg2, pArg3);
        return;
        return;
    }
    sub_0000000140E7CBE0((D2GameStrc*)pArg1, (UNIT*)pArg2, (void**)pArg3);
}
