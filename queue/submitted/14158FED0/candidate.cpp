// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038FF10;
struct Object_14069E350;

extern void* g_000000014AAE1FC8;   // 0x000000014AAE1FC8
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_0000000141596940(void*, int);   // 0x0000000141596940

// 0x000000014158FED0
unsigned char sub_000000014158FED0()
{
    unsigned char nLocal1 = 0;
    if (g_000000014AAE1FC8)
    {
        int nLocal2 = 0;
        while (!nLocal1 && (void*)(long long)nLocal2 < sub_000000014069E350((Object_14069E350*)g_000000014AAE1FC8))
        {
            void* pLocal3 = sub_0000000141596940(g_000000014AAE1FC8, nLocal2);
            if (pLocal3)
            {
                nLocal1 = (unsigned char)sub_000000014038FF10((Object_14038FF10*)pLocal3);
            }
            ++nLocal2;
        }
    }
    return (unsigned char)nLocal1;
}
