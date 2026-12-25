// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419DE870;
struct Object_1419DE870
{
    void* _unk0x00[4];
};

void* sub_00000001419DE850(void*);   // 0x00000001419DE850

// 0x00000001419DE870
void* sub_00000001419DE870(void* pArg1, void* pArg2, void* pArg3)
{
    while (pArg1 != pArg2)
    {
        pArg2 = (char*)pArg2 - 32;
        pArg3 = (char*)pArg3 - 32;
        *(Object_1419DE870*)pArg3 = *(Object_1419DE870*)sub_00000001419DE850(pArg2);
    }
    return pArg3;
}
