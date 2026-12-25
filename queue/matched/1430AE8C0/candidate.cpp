// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430AE8C0;
struct Object_1430AE8C0_1;
struct Object_1430AE8C0_2;
struct Object_1430AE8C0_3;
struct Object_1430AE8C0_4;
struct Object_1430AE8C0_5;
struct Object_1430AE8C0_6;
struct Object_1430AE8C0_6
{
    void* _unk0x00[2];
};
struct Object_1430AE8C0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1430AE8C0_4
{
    char _unk0x00[0x5FB0];
    unsigned char n5FB0;                    // 0x5FB0
};
struct Object_1430AE8C0_3
{
    void* _unk0x00[2];
};
struct Object_1430AE8C0_2
{
    char _unk0x00[0x20];
    Object_1430AE8C0_4* p20;                // 0x20
    Object_1430AE8C0_1* p28;                // 0x28
};
struct Object_1430AE8C0_1
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};
struct Object_1430AE8C0
{
    void* _unk0x00[4];
};

void* sub_0000000142C97060(void*, unsigned char, unsigned char, void*);   // 0x0000000142C97060
void* sub_0000000142F14470(void*);   // 0x0000000142F14470
bool sub_00000001430B0FC0(void*, void*);   // 0x00000001430B0FC0
void* sub_00000001430B1B90(void*, void*, void*);   // 0x00000001430B1B90
void* sub_00000001430B1F40(void*, void*, void*);   // 0x00000001430B1F40
bool sub_00000001430B23C0(void*, ...);   // 0x00000001430B23C0
bool sub_00000001430B2AB0(void*, ...);   // 0x00000001430B2AB0
void* sub_00000001430B3120(void*, void*);   // 0x00000001430B3120

// 0x00000001430AE8C0
void* sub_00000001430AE8C0(Object_1430AE8C0_2* pArg1, void* pArg2)
{
    Object_1430AE8C0 tLocal1;
    void* pLocal2 = sub_0000000142C97060(&tLocal1, 1, 2, pArg2);
    void* pLocal3 = &pArg1->p28->nD0;
    Object_1430AE8C0_3 tLocal4;
    (void)(sub_00000001430B0FC0(pLocal3, pLocal2) || !sub_00000001430B23C0(sub_00000001430B1B90(&tLocal4, pArg1, pArg2)) || (__debugbreak(), 0));
    void* pLocal5 = &pArg1->p20->n5FB0;
    Object_1430AE8C0_5* pLocal6 = (Object_1430AE8C0_5*)sub_00000001430B3120(pLocal5, pArg2);
    Object_1430AE8C0_6 tLocal7;
    (void)((void*)pLocal6 != (void*)sub_0000000142F14470(&pArg1->p20->n5FB0) || !sub_00000001430B2AB0(sub_00000001430B1F40(&tLocal7, pArg1, pArg2)) || (__debugbreak(), 0));
    return &pLocal6->n10;
}
