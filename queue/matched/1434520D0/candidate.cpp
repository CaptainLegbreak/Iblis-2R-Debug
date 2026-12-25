// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434520D0;
struct Object_1434520D0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};

extern "C" unsigned long long strlen(const char*);

// 0x00000001434520D0
void sub_00000001434520D0(Object_1434520D0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    if (pArg2)
    {
        pArg1->n08 = (int)strlen((const char*)pArg2);
        return;
    }
    pArg1->n08 = 0;
}
