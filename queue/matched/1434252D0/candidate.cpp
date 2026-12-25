// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434252D0;
struct Object_1434252D0_1;
struct Object_1434252D0
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};
struct Object_1434252D0_1
{
    char n00;                           // 0x00
};

extern "C" unsigned long long strlen(const char*);

// 0x00000001434252D0
int sub_00000001434252D0(Object_1434252D0* pArg1, void* pArg2)
{
    Object_1434252D0_1* pLocal2 = (Object_1434252D0_1*)pArg1->p78;
    int nLocal1 = 0;
    while (pLocal2->n00)
    {
        ++nLocal1;
        pLocal2 = (Object_1434252D0_1*)((char*)pLocal2 + strlen((const char*)pLocal2) + 1);
    }
    return nLocal1;
}
