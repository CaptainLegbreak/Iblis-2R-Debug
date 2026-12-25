// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001404D1570(int);   // 0x00000001404D1570
void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_000000014051EED0(void*, int);   // 0x000000014051EED0

// 0x00000001405E7610
bool sub_00000001405E7610(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 0;
    for (; nLocal1 < 16; ++nLocal1)
    {
        int nLocal2 = sub_00000001404D1570(nLocal1);
        void* pLocal3 = sub_000000014051D4C0();
        if (sub_000000014051EED0(pLocal3, nLocal2))
        {
            void* pLocal4 = pArg4;
            if (((int (*)(void*, void*, int))pLocal4)(pArg2, pArg3, nLocal2))
            {
                return true;
            }
        }
    }
    return false;
}
