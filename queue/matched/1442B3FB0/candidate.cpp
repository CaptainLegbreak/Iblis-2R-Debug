// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B3FB0;
struct Object_1442B3FB0_1;
struct Object_1442B3FB0_2;
struct Object_1442B3FB0_3;
struct Object_1442B3FB0_4;
struct Object_1442B3FB0_4
{
    void* _unk0x00[18];
};
struct Object_1442B3FB0_3
{
    char _unk0x00[0x18];
    void** p18;                             // 0x18
};
struct Object_1442B3FB0_2
{
    char _unk0x00[0x1B8];
    int n1B8;                               // 0x1B8
    char _unk0x1BC[0x4];
    Object_1442B3FB0_3* p1C0;               // 0x1C0
};
struct Object_1442B3FB0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_1442B3FB0
{
    char _unk0x00[0x8];
};

extern char g_0000000149CA9A00[];   // 0x0000000149CA9A00
int sub_00000001442B1B00(void*, void*);   // 0x00000001442B1B00
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001442B2570(void*, void*);   // 0x00000001442B2570
int sub_00000001442CE560(void*, int, void*);   // 0x00000001442CE560
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001442B3FB0
int sub_00000001442B3FB0(Object_1442B3FB0_2* pArg1, Object_1442B3FB0* pArg2)
{
    ++pArg2;
    Object_1442B3FB0_1* pLocal1 = *(Object_1442B3FB0_1**)((char*)pArg2 - 8);
    if (pArg1->n1B8 != 0)
    {
        sub_00000001442B2570(pArg1, g_0000000149CA9A00);
        return 4;
    }
    if (pLocal1)
    {
        Object_1442B3FB0_1* pLocal2 = pLocal1;
        Object_1442B3FB0_3* pLocal3 = pArg1->p1C0;
        void** pLocal4 = pLocal3->p18;
        Object_1442B3FB0_4 tLocal5;
        sub_00000001442B1B00(&pLocal2->n08, &tLocal5);
        return sub_00000001442CE560(*pLocal4, pLocal2->n00, &tLocal5);
    }
    else
        return 8;
}
