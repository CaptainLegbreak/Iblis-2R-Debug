// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144864210;
struct Object_144864210_1;
struct Object_144864210
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
};
struct Object_144864210_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140CBA790(void*);   // 0x0000000140CBA790
void sub_00000001448640D0(void*, void*, void*, void*);   // 0x00000001448640D0
void* sub_00000001448670A0(void*);   // 0x00000001448670A0
void* sub_00000001448670D0(void*);   // 0x00000001448670D0
void* sub_0000000144867100(void*);   // 0x0000000144867100

// 0x0000000144864210
void* sub_0000000144864210(Object_144864210* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140CBA790(pArg5);
    void* pLocal2 = sub_0000000144867100(pArg4);
    void* pLocal3 = sub_00000001448670A0(pArg3);
    sub_00000001448640D0(pArg1, pLocal3, pLocal2, pLocal1);
    pArg1->p58 = ((Object_144864210_1*)sub_00000001448670D0(pArg2))->p00;
    return pArg1;
}
