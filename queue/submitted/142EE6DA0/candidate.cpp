// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
float sub_0000000142997730(void*, ...);   // 0x0000000142997730
bool sub_0000000142999650(int);   // 0x0000000142999650
int sub_0000000142ED5D60(void*);   // 0x0000000142ED5D60
int sub_0000000142ED5DE0(void*);   // 0x0000000142ED5DE0

// 0x0000000142EE6DA0
float sub_0000000142EE6DA0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000142ED5DE0(pArg2);
    int nLocal2 = sub_0000000142ED5D60(pArg2);
    sub_000000014294E2D0((void*)"%d", nLocal1);
    if (sub_0000000142999650(0))
    {
        return sub_0000000142997730((void*)"Average light source per instance: %.1f", (double)(nLocal2 > 0 ? (float)nLocal1 / (float)nLocal2 : 0.0f));
    }
}
