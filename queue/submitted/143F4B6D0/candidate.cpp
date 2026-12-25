// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1415FD020;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1415FD020
{
    virtual void Slot0();
    virtual void Slot1();
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001415FD020(Object_1415FD020*, void*);   // 0x00000001415FD020
void* sub_0000000143F49FD0(void*, void*, void*);   // 0x0000000143F49FD0

// 0x0000000143F4B6D0
void* sub_0000000143F4B6D0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1415FD020* pLocal1 = (Object_1415FD020*)sub_0000000143F49FD0(pArg2, pArg3, (void*)"SkillButton3");
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"drop", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_00000001415FD020(pLocal1, &tLocal2);
    FreeBuffer(tLocal2);
    pLocal1->Slot1();
    return pLocal1;
}
