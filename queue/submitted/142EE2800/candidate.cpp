// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EE6950;
struct Object_142EE6AC0;

bool sub_0000000142ED9590(void*, void*);   // 0x0000000142ED9590
bool sub_0000000142ED9800(void*, void*, void*);   // 0x0000000142ED9800
void* sub_0000000142EE6950(Object_142EE6950**);   // 0x0000000142EE6950
void* sub_0000000142EE6AC0(Object_142EE6AC0**);   // 0x0000000142EE6AC0

// 0x0000000142EE2800
bool sub_0000000142EE2800(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    for (; sub_0000000142ED9590(&pArg1, &pArg2); sub_0000000142EE6AC0((Object_142EE6AC0**)(&pArg1)), sub_0000000142EE6AC0((Object_142EE6AC0**)(&pArg3)))
    {
        void* pLocal1 = sub_0000000142EE6950((Object_142EE6950**)(&pArg3));
        void* pLocal2 = sub_0000000142EE6950((Object_142EE6950**)(&pArg1));
        if (!sub_0000000142ED9800(&nArg4, pLocal2, pLocal1))
        {
            return false;
        }
    }
    return true;
}
