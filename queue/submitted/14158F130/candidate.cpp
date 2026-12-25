// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14158F130;
struct Object_14158F130_1;
struct Object_14158F130_2;
struct Object_14158F130
{
    void* p00;                          // 0x00
};
struct Object_14158F130_1
{
    void* _unk0x00[2];
};
struct Object_14158F130_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern void* g_000000014AAE1FC8;   // 0x000000014AAE1FC8
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570

// 0x000000014158F130
void* sub_000000014158F130()
{
    void* pLocal1;
    if (g_000000014AAE1FC8)
    {
        Object_14158F130_1 tLocal2;
        pLocal1 = ((Object_14158F130*)sub_0000000140728570(g_000000014AAE1FC8, &tLocal2))->p00;
    }
    else
    {
        Object_14158F130_2 tLocal3;
        tLocal3.n00 = 0;
        tLocal3.n04 = 0;
        pLocal1 = (void*)(*(long long*)((char*)&tLocal3 + 0));
    }
    return pLocal1;
}
