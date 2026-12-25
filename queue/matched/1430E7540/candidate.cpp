// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1430E7A60;
struct Object_1430E7AA0;
struct Object_1430E7B20;
struct Object_1430E7540;
struct Object_1430E7540_1;
struct Object_1430E7540_2;
struct Object_1430E7540
{
    unsigned char n00;                  // 0x00
};
struct Object_1430E7540_1
{
    char _unk0x00[0x800];
    unsigned char n800;                 // 0x800
    char _unk0x801[0x7];
    unsigned char n808;                 // 0x808
    char _unk0x809[0x67];
    unsigned char n870;                 // 0x870
    char _unk0x871[0x3];
    unsigned char n874;                 // 0x874
    char _unk0x875[0x3];
    unsigned char n878;                 // 0x878
    char _unk0x879[0x217];
    void* pA90;                         // 0xA90
};
struct Object_1430E7540_2
{
    unsigned char n00;                  // 0x00
};
struct Interface_1430E7540
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};

void sub_00000001430E55E0(void*, void*);   // 0x00000001430E55E0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001430E7A60(Object_1430E7A60*);   // 0x00000001430E7A60
bool sub_00000001430E7AA0(Object_1430E7AA0*);   // 0x00000001430E7AA0
int sub_00000001430E7B20(Object_1430E7B20*);   // 0x00000001430E7B20
int sub_00000001430E7C80(void*);   // 0x00000001430E7C80
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001430E7CE0(void*);   // 0x00000001430E7CE0
void* sub_00000001430EC190(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001430EC190

// 0x00000001430E7540
void sub_00000001430E7540(Object_1430E7540_1* pArg1, void* pArg2)
{
    int nLocal1 = sub_00000001430E7B20((Object_1430E7B20*)pArg1);
    unsigned char nLocal2 = (unsigned char)sub_00000001430E7AA0((Object_1430E7AA0*)pArg1);
    unsigned char nLocal3 = (unsigned char)sub_00000001430E7A60((Object_1430E7A60*)pArg1);
    int nLocal4 = sub_00000001430E7C80(pArg1);
    int nLocal5 = sub_00000001430E7CE0(pArg1);
    void* pLocal6 = sub_00000001430EC190(&((Object_1430E7540*)(&pArg1->n808))->n00, &((Object_1430E7540_2*)(&pArg1->n800))->n00, &pArg1->n870, &pArg1->n878, &pArg1->n874, &nLocal5, &nLocal4, &nLocal3, &nLocal2, &nLocal1);
    if (pLocal6 != pArg1->pA90)
    {
        pArg1->pA90 = pLocal6;
        ((Interface_1430E7540*)pArg1)->vf3(pArg2);
        sub_00000001430E55E0(pArg1, pArg2);
    }
}
