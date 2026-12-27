// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A1BC0;
struct pmStackEntry;
struct Object_1433A1BC0
{
    void* p00;                              // 0x00
};
struct pmStackEntry
{
    void* next;                             // 0x00
};


// 0x00000001433A1BC0
void* sub_00000001433A1BC0(Object_1433A1BC0* pArg1)
{
    if (!pArg1->p00)
    {
        return 0;
    }
    pmStackEntry* entry = (pmStackEntry*)pArg1->p00;
    pArg1->p00 = entry->next;
    entry->next = 0;
    return entry;
}
