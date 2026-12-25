// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_141565970;
struct Object_141565970
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143700340(void*, void*);   // 0x0000000143700340
void sub_0000000143700370(void*);   // 0x0000000143700370
void* sub_00000001437178E0(void*, void*, unsigned long long);   // 0x00000001437178E0

// 0x0000000141565970
void* sub_0000000141565970(Object_141565970* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n28);
    sub_0000000143700370(pArg2);
    void* pLocal2 = sub_00000001437178E0(pArg1->p20, pArg2, (unsigned long long)pArg3);
    sub_0000000143700340(pLocal2, pArg3);
    void* pLocal3 = pLocal2;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal3;
}
