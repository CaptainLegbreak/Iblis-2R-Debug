// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DC4490;
struct Object_140DC4490_1;
struct Object_140DC4490_2;
struct Object_140DC4490
{
    void* p00;                          // 0x00
};
struct Object_140DC4490_1
{
    Object_140DC4490* p00;              // 0x00
    void* p08;                          // 0x08
    Object_140DC4490_2* p10;            // 0x10
};
struct Object_140DC4490_2
{
    int n00;                            // 0x00
};

void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680

// 0x0000000140DC4490
void sub_0000000140DC4490(Object_140DC4490_1* pArg1)
{
    ITEMS_RemoveFromAllPlayers(pArg1->p00->p00, (void*)((long long*)pArg1->p08)[pArg1->p10->n00]);
    ((long long*)pArg1->p08)[pArg1->p10->n00] = 0;
}
