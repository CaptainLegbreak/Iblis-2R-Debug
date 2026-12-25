// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F628E0;
struct Object_142F628E0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

void* sub_0000000142F60C90(void*, void*);   // 0x0000000142F60C90
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142F628E0
void* sub_0000000142F628E0(Object_142F628E0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(int*)&pArg2;
    return sub_0000000142F60C90(&pArg1->n04, pArg3);
}
