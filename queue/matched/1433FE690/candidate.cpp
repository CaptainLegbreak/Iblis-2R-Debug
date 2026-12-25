// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433FE690;
struct Object_1433FE690_1;
struct Object_1433FE690
{
    char _unk0x00[0x128];
    void* p128;                         // 0x128
    void* p130;                         // 0x130
};
struct Object_1433FE690_1
{
    int n00;                            // 0x00
};


// 0x00000001433FE690
char sub_00000001433FE690(Object_1433FE690* pArg1, void* pArg2, Object_1433FE690_1* pArg3)
{
    if (pArg1->p128)
    {
        void* pLocal1 = pArg1->p128;
        if (!(char)((bool (*)(void*, void*))pLocal1)(pArg1->p130, pArg2))
        {
            pArg3->n00 = 0x10313;
            return 1;
        }
    }
    return 0;
}
