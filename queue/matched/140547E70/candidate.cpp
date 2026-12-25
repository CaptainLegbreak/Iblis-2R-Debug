// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140547E70;
struct Object_140547E70
{
    void* p00;                          // 0x00
};

void sub_0000000140549740(void*, void*);   // 0x0000000140549740
void* sub_000000014054B7A0(void*);   // 0x000000014054B7A0

// 0x0000000140547E70
void sub_0000000140547E70(Object_140547E70* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    pArg1->p00 = pArg2;
    if (pLocal1)
    {
        void* pLocal2 = sub_000000014054B7A0(pArg1);
        sub_0000000140549740(pLocal2, pLocal1);
    }
}
