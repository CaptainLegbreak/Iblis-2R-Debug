// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_141602420;

void* sub_000000014048CFD0(void*);   // 0x000000014048CFD0
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void* sub_000000014159DDA0(void*);   // 0x000000014159DDA0
void* sub_0000000141602420(Object_141602420*);   // 0x0000000141602420

// 0x0000000141600DF0
bool sub_0000000141600DF0(void* pArg1)
{
    void* pLocal1 = sub_000000014159DDA0(sub_000000014048CFD0(sub_000000014158F8B0()));
    return pLocal1 && sub_0000000141602420((Object_141602420*)pLocal1) == pArg1;
}
