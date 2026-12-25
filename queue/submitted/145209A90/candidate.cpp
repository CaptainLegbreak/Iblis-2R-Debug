// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145209A90;
struct Object_145209A90_1;
struct Object_145209A90_2;
struct Object_145216AE0_1;
struct Object_145209A90_2
{
    void* _unk0x00[3];
};
struct Object_145209A90_1
{
    void* _unk0x00[3];
};
struct Object_145209A90
{
    void* _unk0x00[4];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145216AE0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Slot4();
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000143E1B130(void*, void*);   // 0x0000000143E1B130
void* sub_0000000143E1E430(void*, void*);   // 0x0000000143E1E430
void sub_00000001451B5EE0(void*);   // 0x00000001451B5EE0
void* sub_0000000145216AE0(Object_145216AE0_1*, void*);   // 0x0000000145216AE0
void* sub_000000014521A5F0(void*, void*, void*);   // 0x000000014521A5F0

// 0x0000000145209A90
unsigned char sub_0000000145209A90(Object_145216AE0_1* pArg1)
{
    if (!pArg1->Slot4())
        return 0;
    Object_145209A90 tLocal1;
    sub_0000000145216AE0(pArg1, &tLocal1);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"igr", (unsigned long long)sub_0000000140335370(&nLocal3));
    Object_145209A90_1 tLocal4;
    void* pLocal5 = sub_000000014521A5F0(&tLocal1, &tLocal4, &tLocal2);
    Object_145209A90_2 tLocal6;
    void* pLocal7 = sub_0000000143E1E430(&tLocal1, &tLocal6);
    bool bLocal8 = sub_0000000143E1B130(pLocal5, pLocal7);
    FreeBuffer(tLocal2);
    sub_00000001451B5EE0(&tLocal1);
    return bLocal8;
}
