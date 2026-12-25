// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040D610;
struct Object_143F4F690;
struct Object_143F4F690
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void* sub_000000014040D610(Object_14040D610*, int, int, int, int);   // 0x000000014040D610

// 0x0000000143F4F690
void* sub_0000000143F4F690(void* pArg1, Object_143F4F690* pArg2, int nArg3, int nArg4)
{
    sub_000000014040D610((Object_14040D610*)pArg1, pArg2->n00, pArg2->n04 + pArg2->n0C - nArg3 - nArg4, pArg2->n08, nArg4);
    return pArg1;
}
