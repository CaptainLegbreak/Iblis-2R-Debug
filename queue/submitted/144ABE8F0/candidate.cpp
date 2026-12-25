// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144ABE8F0;
struct Object_144ABE8F0_1;
struct Object_144ABE8F0
{
    void* p00;                          // 0x00
};
struct Object_144ABE8F0_1
{
    unsigned char n00;                  // 0x00
};

extern void* s_sinkRegistryMap;   // 0x000000014B896D30
void sub_0000000144ABEBB0(void*, void*);   // 0x0000000144ABEBB0
void* sub_0000000144ABF6E0(void*, void*);   // 0x0000000144ABF6E0

// 0x0000000144ABE8F0
void sub_0000000144ABE8F0(Object_144ABE8F0_1* pArg1, void* pArg2)
{
    if (((Object_144ABE8F0*)sub_0000000144ABF6E0(s_sinkRegistryMap, &pArg1->n00))->p00)
    {
        void* pLocal1 = ((Object_144ABE8F0*)sub_0000000144ABF6E0(s_sinkRegistryMap, &pArg1->n00))->p00;
        sub_0000000144ABEBB0(pLocal1, pArg2);
    }
}
