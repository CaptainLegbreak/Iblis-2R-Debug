// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430ADE80;
struct Object_1430ADE80_1;
struct Object_1430ADE80_2;
struct Object_1430ADE80_3;
struct Object_1430ADE80_4;
struct Object_1430ADE80_4
{
    void* _unk0x00[2];
};
struct Object_1430ADE80_3
{
    char _unk0x00[0x5408];
    unsigned char n5408;                    // 0x5408
};
struct Object_1430ADE80_2
{
    char _unk0x00[0x20];
    Object_1430ADE80_3* p20;                // 0x20
    Object_1430ADE80_1* p28;                // 0x28
};
struct Object_1430ADE80_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_1430ADE80
{
    void* _unk0x00[2];
};

void* sub_0000000142F13B90(void*);   // 0x0000000142F13B90
void* sub_0000000142F14340(void*);   // 0x0000000142F14340
bool sub_00000001430B0F50(void*, void*);   // 0x00000001430B0F50
void* sub_00000001430B1830(void*, void*, void*);   // 0x00000001430B1830
void* sub_00000001430B1C30(void*, void*, void*);   // 0x00000001430B1C30
void* sub_00000001430B1C70(void*, void*, void*);   // 0x00000001430B1C70
void* sub_00000001430B1F80(void*, void*);   // 0x00000001430B1F80
bool sub_00000001430B24D0(void*, ...);   // 0x00000001430B24D0
bool sub_00000001430B2540(void*, ...);   // 0x00000001430B2540

// 0x00000001430ADE80
void* sub_00000001430ADE80(Object_1430ADE80_2* pArg1, void* pArg2)
{
    Object_1430ADE80 tLocal1;
    (void)(sub_00000001430B0F50(&pArg1->p28->n60, pArg2) || !sub_00000001430B2540(sub_00000001430B1C70(&tLocal1, pArg1, pArg2)) || (__debugbreak(), 0));
    void* pLocal2;
    void* pLocal3 = *(void**)sub_00000001430B1F80(&pLocal2, pArg2);
    void* pLocal4 = pLocal3;
    void* pLocal5 = sub_0000000142F14340(&pArg1->p20->n5408);
    void* pLocal6 = sub_0000000142F13B90(&pArg1->p20->n5408);
    void* pLocal7 = sub_00000001430B1830(pLocal6, pLocal5, pLocal4);
    Object_1430ADE80_4 tLocal8;
    (void)(pLocal7 != sub_0000000142F14340(&pArg1->p20->n5408) || !sub_00000001430B24D0(sub_00000001430B1C30(&tLocal8, pArg1, pArg2)) || (__debugbreak(), 0));
    return pLocal7;
}
