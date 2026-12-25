// The code of 0x000000014298E290 with other addresses and constants; the names are placeholders.
struct Object_1429F24F0;
struct Object_1429F24F0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};

void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0
void sub_000000014299C340(void*);   // 0x000000014299C340
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001429F24F0
void sub_00000001429F24F0(Object_1429F24F0* pArg1, int nArg2)
{
    if (nArg2 <= pArg1->n04)
    {
        return;
    }
    void* pLocal1 = sub_000000014299C2E0((void*)((long long)nArg2 * 40));
    if (pArg1->p08)
    {
        memcpy(pLocal1, pArg1->p08, (long long)pArg1->n00 * 40);
        sub_000000014299C340(pArg1->p08);
    }
    pArg1->p08 = pLocal1;
    pArg1->n04 = nArg2;
}
