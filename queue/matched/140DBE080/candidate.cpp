// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140DBE080;
struct Object_140DBE080_1;
struct Object_140DBE080_2;
struct Object_140DBE080_3;
struct Object_140DBE080_4;
struct Object_140DBE080
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_140DBE080_3* p10;            // 0x10
    Object_140DBE080_4* p18;            // 0x18
};
struct Object_140DBE080_1
{
    int n00;                            // 0x00
};
struct Object_140DBE080_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
};
struct Object_140DBE080_3
{
    void* p00;                          // 0x00
};
struct Object_140DBE080_4
{
    int n00;                            // 0x00
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BED640(void*, void*);   // 0x0000000140BED640

// 0x0000000140DBE080
bool sub_0000000140DBE080(Object_140DBE080* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg1->p08;
    unsigned long long nLocal3 = (long long)sub_0000000140BED640(pLocal1, pArg2) << 2;
    return ((Object_140DBE080_1*)((char*)pLocal2 + nLocal3))->n00 == UnitGetIdEx((UNIT*)((Object_140DBE080_2*)pArg1->p10->p00)[pArg1->p18->n00].p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 837);
}
