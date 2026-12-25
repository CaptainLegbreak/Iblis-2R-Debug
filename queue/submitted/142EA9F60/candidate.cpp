// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E9A8A0;
struct Object_142E9A8A0_1;
struct Object_142EA9F60;
struct Object_142EA9F60_1;
struct Object_142EA9F60
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142EA9F60_1
{
    void* _unk0x00[131];
};

void sub_00000001411DC1A0(void*, void*, unsigned char);   // 0x00000001411DC1A0
void sub_00000001413C87A0(void*);   // 0x00000001413C87A0
void* sub_0000000142E9A8A0(Object_142E9A8A0_1*, void*, Object_142E9A8A0*, unsigned char);   // 0x0000000142E9A8A0

// 0x0000000142EA9F60
void sub_0000000142EA9F60(Object_142EA9F60* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000142E9A8A0((Object_142E9A8A0_1*)pArg1->p00, (Object_142EA9F60_1*)pArg1->p00 + (pArg1->n08), (Object_142E9A8A0*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001411DC1A0(pArg1->p00, (Object_142EA9F60_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001413C87A0(pArg1);
}
