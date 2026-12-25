// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429E2B20;
struct Object_1429E2B20_1;
struct Object_1429E2B20
{
    void* p00;                          // 0x00
};
struct Object_1429E2B20_1
{
    void* p00;                          // 0x00
};

void sub_000000014299C340(void*);   // 0x000000014299C340

// 0x00000001429E2B20
void sub_00000001429E2B20(Object_1429E2B20* pArg1, void* pArg2)
{
    Object_1429E2B20_1* pLocal1 = (Object_1429E2B20_1*)pArg1->p00;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p00;
        sub_000000014299C340(pLocal1);
        pLocal1 = (Object_1429E2B20_1*)pLocal2;
    }
}
