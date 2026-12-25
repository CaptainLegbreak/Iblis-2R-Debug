// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431201A0;
struct Object_1431201A0_1;
struct Object_1431201A0_2;
struct Object_1431201A0_3;
struct Object_1431201A0_4;
struct Object_1431201A0_5;
struct Object_1431201A0_6;
struct Object_1431201A0_7;
struct Object_1431201A0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1431201A0_1
{
    int n00;                            // 0x00
};
struct Object_1431201A0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};
struct Object_1431201A0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};
struct Object_1431201A0_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};
struct Object_1431201A0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1431201A0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1431201A0_7
{
    int _unk0x00[3];
};

void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70

// 0x00000001431201A0
void* sub_00000001431201A0(void* pArg1, Object_1431201A0_2* pArg2, Object_1431201A0_3* pArg3, Object_1431201A0_4* pArg4)
{
    Object_1431201A0 tLocal1;
    tLocal1.n00 = ((Object_1431201A0_1*)sub_0000000140502C70((int*)(&pArg2->n00), (int*)(&pArg3->n00), (int*)(&pArg4->n00)))->n00;
    tLocal1.n04 = ((Object_1431201A0_1*)sub_0000000140502C70((int*)(&((Object_1431201A0_5*)(&pArg2->n04))->n00), (int*)(&pArg3->n04), (int*)(&pArg4->n04)))->n00;
    tLocal1.n08 = ((Object_1431201A0_1*)sub_0000000140502C70((int*)(&((Object_1431201A0_6*)(&pArg2->n08))->n00), (int*)(&pArg3->n08), (int*)(&pArg4->n08)))->n00;
    *(Object_1431201A0_7*)pArg1 = *(Object_1431201A0_7*)(&tLocal1);
    return pArg1;
}
