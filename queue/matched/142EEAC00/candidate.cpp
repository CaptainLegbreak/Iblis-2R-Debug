// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EED610;
struct Object_142EED7F0_1;

void* sub_000000014087AF60(void*);   // 0x000000014087AF60
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
int sub_0000000142EED1B0(void*);   // 0x0000000142EED1B0
void* sub_0000000142EED610(Object_142EED610*);   // 0x0000000142EED610
void* sub_0000000142EED7F0(Object_142EED7F0_1*);   // 0x0000000142EED7F0

// 0x0000000142EEAC00
float sub_0000000142EEAC00(void* pArg1, void* pArg2, void* pArg3)
{
    float fLocal1 = pArg2 && sub_0000000142EED1B0(pArg2) > 1 ? (float)(unsigned long long)sub_000000014087AF60(sub_0000000142EED610((Object_142EED610*)pArg2)) : 1.0f;
    float fLocal2 = (float)(unsigned long long)sub_0000000142EED7F0((Object_142EED7F0_1*)pArg2) / (1024.0f * fLocal1);
    return sub_000000014294E2D0((void*)"%.2f", (double)(fLocal2 / 1024.0f));
}
