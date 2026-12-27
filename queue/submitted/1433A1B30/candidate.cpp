// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct pmStackEntry;
struct Object_1433A1B30_1;
struct Object_1433A1B30_1
{
    unsigned char n00;                      // 0x00
};
struct pmStackEntry
{
    void* next;                             // 0x00
};

bool sub_00000001433764D0(void*, void*, void*, int, int);   // 0x00000001433764D0
void* sub_0000000143376580(void*, int);   // 0x0000000143376580

// 0x00000001433A1B30
void* sub_00000001433A1B30(Object_1433A1B30_1* pArg1)
{
    pmStackEntry* entry = (pmStackEntry*)sub_0000000143376580(&pArg1->n00, 5);
    do
    {
        if (!entry)
            return nullptr;
    } while (!sub_00000001433764D0(&pArg1->n00, &entry, &entry->next, 5, 5));
    entry->next = nullptr;
    return entry;
}
