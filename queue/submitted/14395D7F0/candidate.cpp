// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143958F20;
struct Object_14395D7F0;
struct Object_14395D7F0_1;
struct Object_14395D7F0_1
{
    void* _unk0x00[5];
};
struct Object_14395D7F0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};
struct Object_143958F20
{
    virtual void* Slot0(int);
};

void* sub_00000001438408D0(void*);   // 0x00000001438408D0
void* sub_0000000143840B10(void*);   // 0x0000000143840B10
void* sub_000000014385DD20(int, void*, void*);   // 0x000000014385DD20
void* sub_0000000143934B30(void*);   // 0x0000000143934B30
void sub_0000000143934E90(void*);   // 0x0000000143934E90
void* sub_0000000143958780(void*, void*);   // 0x0000000143958780
int sub_0000000143958F20(Object_143958F20*);   // 0x0000000143958F20

// 0x000000014395D7F0
int sub_000000014395D7F0(void* pArg1)
{
    Object_14395D7F0* pLocal1 = (Object_14395D7F0*)sub_00000001438408D0(pArg1);
    Object_14395D7F0_1 tLocal2;
    sub_0000000143934B30(&tLocal2);
    void* pLocal3 = sub_0000000143958780(pArg1, &tLocal2);
    Object_143958F20* pLocal4 = (Object_143958F20*)sub_000000014385DD20(*(int*)sub_0000000143840B10(pArg1), pLocal3, pArg1);
    int nLocal5 = sub_0000000143958F20(pLocal4);
    int nLocal6 = (pLocal1->n0C - pLocal1->n04 + nLocal5) / nLocal5;
    Object_143958F20* pLocal7 = pLocal4;
    void* pLocal8;
    if (pLocal7)
        pLocal8 = pLocal7->Slot0(1);
    else
        pLocal8 = nullptr;
    int nLocal9 = nLocal6;
    sub_0000000143934E90(&tLocal2);
    return nLocal9;
}
