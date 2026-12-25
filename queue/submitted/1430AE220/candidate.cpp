// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430AE220;
struct Object_1430AE220_1;
struct Object_1430AE220_2;
struct Object_1430AE220_3;
struct Object_1430AE220_4;
struct Object_1430AE220_5;
struct Object_1430AE220_6;
struct Object_1430AE220_7;
struct Object_1430AE220_7
{
    char _unk0x00[0x10];
};
struct Object_1430AE220_6
{
    void* _unk0x00[2];
};
struct Object_1430AE220_5
{
    char _unk0x00[0x10];
    Object_1430AE220_7 t10;                 // 0x10
};
struct Object_1430AE220_4
{
    char _unk0x00[0x5F90];
    unsigned char n5F90;                    // 0x5F90
};
struct Object_1430AE220_3
{
    void* _unk0x00[2];
};
struct Object_1430AE220_2
{
    char _unk0x00[0x20];
    Object_1430AE220_4* p20;                // 0x20
    Object_1430AE220_1* p28;                // 0x28
};
struct Object_1430AE220_1
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};
struct Object_1430AE220
{
    void* _unk0x00[4];
};

void* sub_0000000142C97060(void*, unsigned char, unsigned char, void*);   // 0x0000000142C97060
void* sub_0000000142F14440(void*);   // 0x0000000142F14440
bool sub_00000001430B0FC0(void*, void*);   // 0x00000001430B0FC0
void* sub_00000001430B1D40(void*, void*, void*);   // 0x00000001430B1D40
void* sub_00000001430B1F00(void*, void*, void*);   // 0x00000001430B1F00
bool sub_00000001430B26C0(void*, ...);   // 0x00000001430B26C0
bool sub_00000001430B2A40(void*, ...);   // 0x00000001430B2A40
void* sub_00000001430B3070(void*, void*);   // 0x00000001430B3070

// 0x00000001430AE220
void* sub_00000001430AE220(Object_1430AE220_2* pArg1, Object_1430AE220_7* pArg2, void* pArg3)
{
    Object_1430AE220 tLocal1;
    void* pLocal2 = sub_0000000142C97060(&tLocal1, 1, 1, pArg3);
    void* pLocal3 = &pArg1->p28->nD0;
    Object_1430AE220_3 tLocal4;
    (void)(sub_00000001430B0FC0(pLocal3, pLocal2) || !sub_00000001430B26C0(sub_00000001430B1D40(&tLocal4, pArg1, pArg3)) || (__debugbreak(), 0));
    void* pLocal5 = &pArg1->p20->n5F90;
    Object_1430AE220_5* pLocal6 = (Object_1430AE220_5*)sub_00000001430B3070(pLocal5, pArg3);
    Object_1430AE220_6 tLocal7;
    (void)((void*)pLocal6 != (void*)sub_0000000142F14440(&pArg1->p20->n5F90) || !sub_00000001430B2A40(sub_00000001430B1F00(&tLocal7, pArg1, pArg3)) || (__debugbreak(), 0));
    *pArg2 = pLocal6->t10;
    return pArg2;
}
