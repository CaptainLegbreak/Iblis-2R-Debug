// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451EF850;
struct Object_1451F1390;
struct Object_1451F1390_1;
struct Object_1451F1390_2;
struct Object_1451F1390
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1451F1390_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x97];
    void* pC8;                          // 0xC8
};
struct Object_1451F1390_2
{
    void* _unk0x00[4];
};

void sub_00000001451E8D90(void*, void*, void*);   // 0x00000001451E8D90
void sub_00000001451EF850(Object_1451EF850*, unsigned char, void*);   // 0x00000001451EF850

// 0x00000001451F1390
void sub_00000001451F1390(Object_1451F1390_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1451F1390* pLocal1 = (Object_1451F1390*)pArg3;
    int nLocal2 = pLocal1->n04;
    void* pLocal3 = &pArg1->n30;
    Object_1451F1390_2 tLocal4;
    sub_00000001451E8D90(pLocal3, &tLocal4, &nLocal2);
    void* pLocal5 = pArg1->pC8;
    sub_00000001451EF850((Object_1451EF850*)pLocal5, 0, pArg1);
}
