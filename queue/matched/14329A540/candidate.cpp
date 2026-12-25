// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14329A540;
struct Object_14329A540_1;
struct Object_14329A540_2;
struct Object_14329A540_3;
struct Object_14329A540_3
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_14329A540_2
{
    char _unk0x00[0x20];
    Object_14329A540_3 t20;                 // 0x20
};
struct Object_14329A540_1
{
    void* _unk0x00[2];
};
struct Object_14329A540
{
    char _unk0x00[0x10];
    Object_14329A540_2* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x14];
    unsigned char n30;                      // 0x30
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014327DCC0(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
bool sub_00000001432B9330(void*);   // 0x00000001432B9330

// 0x000000014329A540
void* sub_000000014329A540(Object_14329A540* pArg1, void* pArg2)
{
    if (pArg1->n18 >= 2 && !sub_00000001432B9330(&pArg1->n30))
    {
        void* pLocal1;
        Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
        Object_14329A540_1 tLocal3;
        sub_000000014327DCC0((char*)pArg1 - 32, &tLocal3, 2, (void*)"pm_debug::ComputeCmdList::End", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
    }
    (&pArg1->p10->t20)->Slot1(pArg2);
    return pArg2;
}
