// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B93F90;
struct Object_142B93F90_1;
struct Object_142B93F90_2;
struct Object_142B93F90_3;
struct Object_142B93F90_3
{
    char _unk0x00[0x8];
};
struct Object_142B93F90_2
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_142B93F90_1
{
    char _unk0x00[0x8];
};
struct Object_142B93F90
{
    char _unk0x00[0x2E40];
    Object_142B93F90_2* p2E40;              // 0x2E40
    char _unk0x2E48[0x136C30];
    unsigned char n139A78;                  // 0x139A78
    char _unk0x139A79[0xF];
    unsigned char n139A88;                  // 0x139A88
};

void* sub_0000000142CA1AA0(void*, void*);   // 0x0000000142CA1AA0
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void* sub_0000000142CE0AE0(void*);   // 0x0000000142CE0AE0
void* sub_0000000142CEBE50(void*);   // 0x0000000142CEBE50
void* sub_00000001430E00A0(void*, void*);   // 0x00000001430E00A0

// 0x0000000142B93F90
void sub_0000000142B93F90(Object_142B93F90* pArg1)
{
    void* pLocal1 = &pArg1->n139A78;
    Object_142B93F90_1* pLocal2 = (Object_142B93F90_1*)sub_0000000142CE0AE0(pLocal1);
    for (Object_142B93F90_1* pLocal3 = (Object_142B93F90_1*)sub_0000000142CEBE50(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142B93F90_1* pLocal4 = pLocal2;
        void* pLocal5 = sub_0000000142CA8E20(pLocal4);
        void* pLocal6 = &pArg1->p2E40->n348;
        sub_00000001430E00A0(pLocal5, pLocal6);
        sub_0000000142CA1AA0(pLocal4, nullptr);
    }
    void* pLocal7 = &pArg1->n139A88;
    Object_142B93F90_3* pLocal8 = (Object_142B93F90_3*)sub_0000000142CE0AE0(pLocal7);
    for (Object_142B93F90_3* pLocal9 = (Object_142B93F90_3*)sub_0000000142CEBE50(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        Object_142B93F90_3* pLocal10 = pLocal8;
        void* pLocal11 = sub_0000000142CA8E20(pLocal10);
        void* pLocal12 = &pArg1->p2E40->n348;
        sub_00000001430E00A0(pLocal11, pLocal12);
        sub_0000000142CA1AA0(pLocal10, nullptr);
    }
}
