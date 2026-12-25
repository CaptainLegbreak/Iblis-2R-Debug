// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14305EC00;
struct Object_1430605D0;
struct Object_1430605D0_1;
struct Object_1430605D0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1430605D0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140DEAA60(void*);   // 0x0000000140DEAA60
void* sub_000000014305EC00(Object_14305EC00*, void*);   // 0x000000014305EC00
void* sub_0000000143061520(void*);   // 0x0000000143061520

// 0x00000001430605D0
void* sub_00000001430605D0(Object_1430605D0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143061520(&pArg1->n10);
    void* pLocal2 = ((Object_1430605D0_1*)sub_0000000140DEAA60(pArg2))->p00;
    return sub_000000014305EC00((Object_14305EC00*)pLocal1, pLocal2);
}
