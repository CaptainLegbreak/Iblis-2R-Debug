// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F0F780;
struct Object_142F0F780_1;
struct Object_142F0F780_2;
struct Object_142F0F780
{
    int n00;                            // 0x00
};
struct Object_142F0F780_1
{
    int n00;                            // 0x00
};
struct Object_142F0F780_2
{
    Object_142F0F780_1* p00;            // 0x00
};

void* sub_0000000142F112C0(void*);   // 0x0000000142F112C0

// 0x0000000142F0F780
bool sub_0000000142F0F780(Object_142F0F780_2* pArg1, void* pArg2)
{
    return ((Object_142F0F780*)sub_0000000142F112C0(pArg2))->n00 == pArg1->p00->n00;
}
