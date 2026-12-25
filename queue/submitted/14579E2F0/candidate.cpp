// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14579E340;
struct Object_14579E2F0;
struct Object_14579E2F0
{
    void* p00;                          // 0x00
};

void* sub_000000014579E340(Object_14579E340*, void*);   // 0x000000014579E340
void* sub_000000014579E630(void*);   // 0x000000014579E630
void* sub_000000014579E720(void*);   // 0x000000014579E720

// 0x000000014579E2F0
void* sub_000000014579E2F0(void* pArg1)
{
    void* pLocal2 = sub_000000014579E720(pArg1);
    void* pLocal1 = sub_000000014579E630(pArg1);
    return ((Object_14579E2F0*)sub_000000014579E340((Object_14579E340*)pLocal1, pLocal2))->p00;
}
