// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143427710;
struct Object_143427710_1;
struct Object_143427710
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_143427710_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};


// 0x0000000143427710
void sub_0000000143427710(Object_143427710* pArg1, int nArg2, int nArg3)
{
    if (nArg3 >= 0 && nArg3 < pArg1->n08)
    {
        if (((long long*)pArg1->p10)[nArg3] && pArg1->p18)
        {
            ((void (*)(void*))pArg1->p18)((void*)((long long*)pArg1->p10)[nArg3]);
        }
        ((long long*)pArg1->p10)[nArg3] = 0;
        ((Object_143427710_1*)pArg1->p10)[nArg3].n00 = nArg2;
    }
}
