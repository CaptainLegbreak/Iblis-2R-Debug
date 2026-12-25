// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D455C0;
struct Object_142D455C0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};


// 0x0000000142D455C0
bool sub_0000000142D455C0(void* pArg1)
{
    if (true)
    {
        Object_142D455C0* pLocal1 = (Object_142D455C0*)pArg1;
        void* pLocal2 = (void*)8;
        for (; pLocal2 >= (void*)32; pLocal2 = (char*)pLocal2 - 32)
        {
            int nLocal3 = ~pLocal1->n00;
            pLocal1 = (Object_142D455C0*)(&pLocal1->n04);
            if (nLocal3)
            {
                return false;
            }
        }
        if (pLocal2 > (void*)0)
        {
            int nLocal4 = (1 << (long long)pLocal2) - 1;
            if (~pLocal1->n00 & nLocal4)
            {
                return false;
            }
        }
    }
    return true;
}
