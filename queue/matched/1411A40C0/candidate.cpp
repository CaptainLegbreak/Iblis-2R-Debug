// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411A40C0;
struct Object_1411A40C0_1;
struct Object_1411A40C0_2;
struct Object_1411A40C0_2
{
    void* _unk0x00[3];
};
struct Object_1411A40C0_1
{
    void* _unk0x00[3];
};
struct Object_1411A40C0
{
    void* _unk0x00[2];
};

void* sub_0000000141265A10(void*);   // 0x0000000141265A10
void* sub_0000000141265D80(void*);   // 0x0000000141265D80
void sub_0000000141274430(void*, void*, void*);   // 0x0000000141274430
void* sub_00000001412B1D40(void*, void*);   // 0x00000001412B1D40
void sub_00000001412C7A80(void*);   // 0x00000001412C7A80

// 0x00000001411A40C0
void sub_00000001411A40C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411A40C0 tLocal1;
    tLocal1 = *(Object_1411A40C0*)sub_0000000141265A10(pArg4);
    Object_1411A40C0 tLocal2;
    tLocal2 = tLocal1;
    Object_1411A40C0_1 tLocal3;
    Object_1411A40C0_1* pLocal4 = &tLocal3;
    void* pLocal5 = sub_00000001412B1D40(pLocal4, sub_0000000141265D80(pArg3));
    Object_1411A40C0_2 tLocal6;
    Object_1411A40C0_2* pLocal7 = &tLocal6;
    void* pLocal8 = sub_00000001412B1D40(pLocal7, sub_0000000141265D80(pArg2));
    Object_1411A40C0 tLocal9;
    tLocal9 = tLocal2;
    sub_0000000141274430(pLocal8, pLocal5, &tLocal9);
    sub_00000001412C7A80(pArg2);
    sub_00000001412C7A80(pArg3);
}
