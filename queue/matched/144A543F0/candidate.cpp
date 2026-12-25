// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A543F0;
struct Object_144A543F0_1;
struct Object_144A543F0
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
};
struct Object_144A543F0_1
{
    int n00;                            // 0x00
};

void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_000000014484D1C0(void*);   // 0x000000014484D1C0
void sub_0000000144A54350(void*, void*, void*, void*, void*);   // 0x0000000144A54350

// 0x0000000144A543F0
void* sub_0000000144A543F0(Object_144A543F0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_000000014060AE50(pArg6);
    void* pLocal2 = sub_000000014052E040(pArg5);
    void* pLocal3 = sub_000000014484D1C0(pArg4);
    void* pLocal4 = sub_0000000140344420(pArg3);
    sub_0000000144A54350(pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->n58 = ((Object_144A543F0_1*)sub_0000000140344420(pArg2))->n00;
    return pArg1;
}
