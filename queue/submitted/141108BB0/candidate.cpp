// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411089E0;
struct Object_1411089E0_2;
struct Object_1411089E0_4;
struct Object_1411089E0_6;
struct Object_141108BB0;
struct Object_141108BB0
{
    void* p00;                              // 0x00
};
struct Object_1411089E0_6
{
    void* _unk0x00[2];
};
struct Object_1411089E0_4
{
    void* _unk0x00[2];
};
struct Object_1411089E0_2
{
    void* _unk0x00[2];
};

void* sub_00000001411089E0(Object_1411089E0*, Object_1411089E0_2*, Object_1411089E0_4*, Object_1411089E0_6*, void*, void*);   // 0x00000001411089E0

// 0x0000000141108BB0
void* sub_0000000141108BB0(Object_1411089E0* pArg1)
{
    Object_1411089E0_2 tLocal1 = {};
    Object_1411089E0_4 tLocal2 = {};
    Object_1411089E0_6 tLocal3 = {};
    Object_141108BB0 tLocal4 = {};
    Object_1411089E0_6 tLocal5;
    tLocal5 = tLocal3;
    Object_1411089E0_4 tLocal6;
    tLocal6 = tLocal2;
    Object_1411089E0_2 tLocal7;
    tLocal7 = tLocal1;
    int nLocal8;
    sub_00000001411089E0(pArg1, &tLocal7, &tLocal6, &tLocal5, tLocal4.p00, &nLocal8);
    return pArg1;
}
