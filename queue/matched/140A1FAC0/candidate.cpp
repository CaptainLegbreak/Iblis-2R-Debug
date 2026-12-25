// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A17020;
struct Object_140A1FAC0;
struct Object_140A1FAC0_1;
struct Object_140A1FAC0_2;
struct Object_140A1FAC0
{
    Object_140A1FAC0_1* p00;            // 0x00
};
struct Object_140A1FAC0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140A1FAC0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* sub_0000000140A17020(Object_140A17020*);   // 0x0000000140A17020
int sub_0000000140A1FF30(void*, void*);   // 0x0000000140A1FF30

// 0x0000000140A1FAC0
void sub_0000000140A1FAC0(Object_140A1FAC0* pArg1, void* pArg2)
{
    Object_140A1FAC0_2* pLocal1 = (Object_140A1FAC0_2*)sub_0000000140A17020((Object_140A17020*)(&pArg1->p00->n20));
    pLocal1->n00 = sub_0000000140A1FF30(pArg2, (void*)"unique_mod");
    pLocal1->n04 = sub_0000000140A1FF30(pArg2, (void*)"boost");
}
