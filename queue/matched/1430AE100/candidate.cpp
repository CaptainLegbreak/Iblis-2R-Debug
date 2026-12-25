// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430AE100;
struct Object_1430AE100_1;
struct Object_1430AE100_2;
struct Object_1430AE100_3;
struct Object_1430AE100_4;
struct Object_1430AE100_5;
struct Object_1430AE100_6;
struct Object_1430AE100_6
{
    void* _unk0x00[2];
};
struct Object_1430AE100_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1430AE100_4
{
    char _unk0x00[0x5F70];
    unsigned char n5F70;                    // 0x5F70
};
struct Object_1430AE100_3
{
    void* _unk0x00[2];
};
struct Object_1430AE100_2
{
    char _unk0x00[0x20];
    Object_1430AE100_4* p20;                // 0x20
    Object_1430AE100_1* p28;                // 0x28
};
struct Object_1430AE100_1
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};
struct Object_1430AE100
{
    void* _unk0x00[4];
};

void* sub_0000000142C97060(void*, unsigned char, unsigned char, void*);   // 0x0000000142C97060
void* sub_0000000142F144A0(void*);   // 0x0000000142F144A0
bool sub_00000001430B0FC0(void*, void*);   // 0x00000001430B0FC0
void* sub_00000001430B1A60(void*, void*, void*);   // 0x00000001430B1A60
void* sub_00000001430B1B20(void*, void*, void*);   // 0x00000001430B1B20
bool sub_00000001430B21B0(void*, ...);   // 0x00000001430B21B0
bool sub_00000001430B2300(void*, ...);   // 0x00000001430B2300
void* sub_00000001430B31D0(void*, void*);   // 0x00000001430B31D0

// 0x00000001430AE100
void* sub_00000001430AE100(Object_1430AE100_2* pArg1, void* pArg2)
{
    Object_1430AE100 tLocal1;
    void* pLocal2 = sub_0000000142C97060(&tLocal1, 0, 0, pArg2);
    void* pLocal3 = &pArg1->p28->nD0;
    Object_1430AE100_3 tLocal4;
    (void)(sub_00000001430B0FC0(pLocal3, pLocal2) || !sub_00000001430B2300(sub_00000001430B1B20(&tLocal4, pArg1, pArg2)) || (__debugbreak(), 0));
    void* pLocal5 = &pArg1->p20->n5F70;
    Object_1430AE100_5* pLocal6 = (Object_1430AE100_5*)sub_00000001430B31D0(pLocal5, pArg2);
    Object_1430AE100_6 tLocal7;
    (void)((void*)pLocal6 != (void*)sub_0000000142F144A0(&pArg1->p20->n5F70) || !sub_00000001430B21B0(sub_00000001430B1A60(&tLocal7, pArg1, pArg2)) || (__debugbreak(), 0));
    return &pLocal6->n10;
}
