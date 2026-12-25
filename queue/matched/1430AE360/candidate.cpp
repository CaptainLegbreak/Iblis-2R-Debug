// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430AE360;
struct Object_1430AE360_1;
struct Object_1430AE360_2;
struct Object_1430AE360_3;
struct Object_1430AE360_4;
struct Object_1430AE360_5;
struct Object_1430AE360_6;
struct Object_1430AE360_6
{
    void* _unk0x00[2];
};
struct Object_1430AE360_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1430AE360_4
{
    char _unk0x00[0x5F90];
    unsigned char n5F90;                    // 0x5F90
};
struct Object_1430AE360_3
{
    void* _unk0x00[2];
};
struct Object_1430AE360_2
{
    char _unk0x00[0x20];
    Object_1430AE360_4* p20;                // 0x20
    Object_1430AE360_1* p28;                // 0x28
};
struct Object_1430AE360_1
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};
struct Object_1430AE360
{
    void* _unk0x00[4];
};

void* sub_0000000142C97060(void*, unsigned char, unsigned char, void*);   // 0x0000000142C97060
void* sub_0000000142F14440(void*);   // 0x0000000142F14440
bool sub_00000001430B0FC0(void*, void*);   // 0x00000001430B0FC0
void* sub_00000001430B1E40(void*, void*, void*);   // 0x00000001430B1E40
void* sub_00000001430B1E80(void*, void*, void*);   // 0x00000001430B1E80
bool sub_00000001430B2880(void*, ...);   // 0x00000001430B2880
bool sub_00000001430B28F0(void*, ...);   // 0x00000001430B28F0
void* sub_00000001430B3070(void*, void*);   // 0x00000001430B3070

// 0x00000001430AE360
void* sub_00000001430AE360(Object_1430AE360_2* pArg1, void* pArg2)
{
    Object_1430AE360 tLocal1;
    void* pLocal2 = sub_0000000142C97060(&tLocal1, 0, 1, pArg2);
    void* pLocal3 = &pArg1->p28->nD0;
    Object_1430AE360_3 tLocal4;
    (void)(sub_00000001430B0FC0(pLocal3, pLocal2) || !sub_00000001430B28F0(sub_00000001430B1E80(&tLocal4, pArg1, pArg2)) || (__debugbreak(), 0));
    void* pLocal5 = &pArg1->p20->n5F90;
    Object_1430AE360_5* pLocal6 = (Object_1430AE360_5*)sub_00000001430B3070(pLocal5, pArg2);
    Object_1430AE360_6 tLocal7;
    (void)((void*)pLocal6 != (void*)sub_0000000142F14440(&pArg1->p20->n5F90) || !sub_00000001430B2880(sub_00000001430B1E40(&tLocal7, pArg1, pArg2)) || (__debugbreak(), 0));
    return &pLocal6->n10;
}
