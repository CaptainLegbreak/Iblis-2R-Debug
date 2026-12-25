// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143427D50;
struct Object_143427D50
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void* sub_0000000143428170(void*, int);   // 0x0000000143428170

// 0x0000000143427D50
void sub_0000000143427D50(Object_143427D50* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000143428170(pArg1, nArg2);
    if (pLocal1 && pArg1->p18)
    {
        void* pLocal2 = pArg1->p18;
        ((void (*)(void*))pLocal2)(pLocal1);
    }
}
