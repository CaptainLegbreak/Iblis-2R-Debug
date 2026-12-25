// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415CF3D0;
struct Object_1415CF3D0_1;
struct Object_1415CF3D0_2;
struct Object_1415CF3D0_3;
struct Object_1415CF3D0_4;
struct Object_1415CF3D0
{
    int n00;                            // 0x00
};
struct Object_1415CF3D0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_1415CF3D0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_1415CF3D0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_1415CF3D0_4
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70

// 0x00000001415CF3D0
void* sub_00000001415CF3D0(Object_1415CF3D0_1* pArg1, Object_1415CF3D0_2* pArg2, Object_1415CF3D0_3* pArg3)
{
    void* pLocal1;
    *(int*)((char*)&pLocal1 + 0) = ((Object_1415CF3D0*)sub_0000000140502C70((int*)(&pArg1->n00), (int*)(&pArg2->n00), (int*)(&pArg3->n00)))->n00;
    *(int*)((char*)&pLocal1 + 4) = ((Object_1415CF3D0*)sub_0000000140502C70((int*)(&((Object_1415CF3D0_4*)(&pArg1->n04))->n00), (int*)(&pArg2->n04), (int*)(&pArg3->n04)))->n00;
    return pLocal1;
}
