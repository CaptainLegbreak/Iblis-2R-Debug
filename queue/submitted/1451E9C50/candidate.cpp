// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451E9C50;
struct Object_1451E9C50_1;
struct Object_1451E9C50
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_1451E9C50_1
{
    void* p00;                          // 0x00
};

void sub_00000001451EAE90(void*, void*);   // 0x00000001451EAE90

// 0x00000001451E9C50
void* sub_00000001451E9C50(Object_1451E9C50* pArg1, void* pArg2, Object_1451E9C50_1* pArg3)
{
    void* pLocal1 = pArg1;
    sub_00000001451EAE90(pLocal1, pArg2);
    pArg1->p28 = pArg3->p00;
    return pArg1;
}
