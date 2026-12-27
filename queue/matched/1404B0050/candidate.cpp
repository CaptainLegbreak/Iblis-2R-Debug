// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2Record1407BC900Strc;
struct Object_1404B0050;
struct Object_1404B0050_1;
struct UNIT;
struct Object_1404B0050_1
{
    void* p00;                              // 0x00
    Object_1404B0050_1* p08;                // 0x08
};
struct Object_1404B0050
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};
struct D2Record1407BC900Strc
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct D2ClientStrc
{
    Object_1404B0050_1* p00;                // 0x00
};

int sub_00000001404B2EF0(void*);   // 0x00000001404B2EF0
// iblis: differs the types here are placeholders, and the code is the same
void* UNITSND_GetMonSoundsRecord(void*);   // 0x00000001404B3060
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x00000001404B3660
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001404B5DA0(void*, void*, void*);   // 0x00000001404B5DA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001404B5F10(void*);   // 0x00000001404B5F10
void** sub_00000001404B5F30(D2Record1407BC900Strc*);   // 0x00000001404B5F30
void* sub_00000001404B6080(void*, void*);   // 0x00000001404B6080
void sub_0000000140601B50(void*, UNIT*, int);   // 0x0000000140601B50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001404B0050
void sub_00000001404B0050(UNIT* pArg1)
{
    if (sub_00000001404B2EF0(pArg1) == 1)
    {
        Object_1404B0050* pLocal1 = (Object_1404B0050*)UNITSND_GetMonSoundsRecord(pArg1);
        if (!pLocal1)
            return;
        Object_1404B0050_1* pLocal2 = nullptr;
        for (Object_1404B0050_1* pLocal3 = SUNIT_GetClientFromPlayer(pArg1)->p00; pLocal3; pLocal3 = pLocal2)
        {
            pLocal2 = pLocal3->p08;
            void* pLocal4 = pLocal3->p00;
            D2Record1407BC900Strc tLocal5;
            tLocal5.n00 = pLocal1->n44;
            tLocal5.n04 = pLocal1->n48;
            tLocal5.n08 = pLocal1->n4C;
            tLocal5.n0C = pLocal1->n50;
            void* pLocal6;
            void* pLocal7 = *(void**)sub_00000001404B6080(&pLocal6, &pLocal4);
            void* pLocal8 = pLocal7;
            void* pLocal9 = sub_00000001404B5F30(&tLocal5);
            void* pLocal10 = sub_00000001404B5F10(&tLocal5);
            if (sub_00000001404B5DA0(pLocal10, pLocal9, pLocal8))
                sub_0000000140601B50(pLocal4, (UNIT*)pArg1, 1);
        }
    }
}
