// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143180710;
struct Object_143180710
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_0000000143180780(void*, void*, int, unsigned char);   // 0x0000000143180780

// 0x0000000143180710
void* sub_0000000143180710(Object_143180710* pArg1, void* pArg2, int nArg3, void* pArg4, unsigned char nArg5)
{
    sub_0000000143180780(pArg1, pArg2, nArg3, nArg5);
    Erase(&pArg1->n38, pArg4);
    return pArg1;
}
