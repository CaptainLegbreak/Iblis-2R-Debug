// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_1404B3D30;
struct Object_1404B3D30_1;
struct Object_1404B5F50;
struct UNIT;
struct Object_1404B3D30_1
{
    void* p00;                              // 0x00
    Object_1404B3D30_1* p08;                // 0x08
};
struct Object_1404B3D30
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x14];
    int n1C;                                // 0x1C
    char _unk0x20[0x14];
    int n34;                                // 0x34
    char _unk0x38[0xC];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    char _unk0x54[0x14];
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    int n70;                                // 0x70
    int n74;                                // 0x74
    int n78;                                // 0x78
};
struct Object_1404B5F50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x4];
};
struct D2ClientStrc
{
    Object_1404B3D30_1* p00;                // 0x00
};

int sub_00000001404B2EF0(void*);   // 0x00000001404B2EF0
// iblis: differs the types here are placeholders, and the code is the same
void* UNITSND_GetMonSoundsRecord(void*);   // 0x00000001404B3060
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x00000001404B3660
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001404B5E10(void*, void*, void*);   // 0x00000001404B5E10
void* sub_00000001404B5F20(void*);   // 0x00000001404B5F20
void* sub_00000001404B5F50(Object_1404B5F50*);   // 0x00000001404B5F50
void* sub_00000001404B6170(void*, void*);   // 0x00000001404B6170
void sub_0000000140601B50(void*, UNIT*, int);   // 0x0000000140601B50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001404B3D30
void sub_00000001404B3D30(UNIT* pArg1)
{
    if (sub_00000001404B2EF0(pArg1) != 1)
        return;
    Object_1404B3D30* pLocal1 = (Object_1404B3D30*)UNITSND_GetMonSoundsRecord(pArg1);
    if (!pLocal1)
        return;
    Object_1404B3D30_1* pLocal2 = nullptr;
    for (Object_1404B3D30_1* pLocal3 = SUNIT_GetClientFromPlayer(pArg1)->p00; pLocal3; pLocal3 = pLocal2)
    {
        pLocal2 = pLocal3->p08;
        void* pLocal4 = pLocal3->p00;
        Object_1404B5F50 tLocal5;
        tLocal5.n00 = pLocal1->n04;
        tLocal5.n04 = pLocal1->n1C;
        tLocal5.n08 = pLocal1->n34;
        tLocal5.n0C = pLocal1->n68;
        tLocal5.n10 = pLocal1->n44;
        tLocal5.n14 = pLocal1->n48;
        tLocal5.n18 = pLocal1->n4C;
        tLocal5.n1C = pLocal1->n50;
        tLocal5.n20 = pLocal1->n70;
        tLocal5.n24 = pLocal1->n74;
        tLocal5.n28 = pLocal1->n78;
        void* pLocal6;
        void* pLocal7 = *(void**)sub_00000001404B6170(&pLocal6, &pLocal4);
        void* pLocal8 = pLocal7;
        void* pLocal9 = sub_00000001404B5F50(&tLocal5);
        void* pLocal10 = sub_00000001404B5F20(&tLocal5);
        if (sub_00000001404B5E10(pLocal10, pLocal9, pLocal8))
            sub_0000000140601B50(pLocal4, (UNIT*)pArg1, 1);
    }
}
