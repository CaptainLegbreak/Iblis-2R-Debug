// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410C8B60;
struct Object_1410C8B60
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void sub_000000014112FDF0(void*, void*, int);   // 0x000000014112FDF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001410C8B60
bool sub_00000001410C8B60(Object_1410C8B60* pArg1, void* pArg2)
{
    bool bLocal1;
    if (sub_000000014068A150(pArg2, pArg1->n08))
    {
        sub_000000014112FDF0(pArg2, pArg1->p00, pArg1->n08);
        bLocal1 = true;
    }
    else
        bLocal1 = false;
    return bLocal1;
}
