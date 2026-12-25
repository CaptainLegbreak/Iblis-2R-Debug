// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437CB6B0;
struct Object_1437CB6B0
{
    char n00;                           // 0x00
};

void sub_00000001437CB5E0(void*, char, void*);   // 0x00000001437CB5E0

// 0x00000001437CB6B0
void sub_00000001437CB6B0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = 0;
    for (; ((Object_1437CB6B0*)((char*)pArg2 + nLocal1))->n00; ++nLocal1)
    {
        sub_00000001437CB5E0(pArg1, ((Object_1437CB6B0*)((char*)pArg2 + nLocal1))->n00, pArg3);
    }
}
