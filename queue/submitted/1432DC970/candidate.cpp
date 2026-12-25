// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DC970;
struct Object_1432DC970_1;
struct Object_1432DC970_2;
struct Object_1432DC970_3;
struct Object_1432DC970_4;
struct Object_1432DC970_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1432DC970_3
{
    char _unk0x00[0x28];
};
struct Object_1432DC970_2
{
    char _unk0x00[0x28];
};
struct Object_1432DC970_1
{
    char _unk0x00[0x28];
};
struct Object_1432DC970
{
    char _unk0x00[0x10];
    Object_1432DC970_4* p10;                // 0x10
    char _unk0x18[0x1D0];
    unsigned int n1E8;                      // 0x1E8
    unsigned int n1EC;                      // 0x1EC
    unsigned int n1F0;                      // 0x1F0
    char _unk0x1F4[0x4];
    Object_1432DC970_1* p1F8;               // 0x1F8
    Object_1432DC970_2* p200;               // 0x200
    Object_1432DC970_3* p208;               // 0x208
};

void* sub_00000001432E85F0(void*, int);   // 0x00000001432E85F0
void* sub_00000001432E8690(void*, int);   // 0x00000001432E8690
void* sub_00000001432E87D0(void*, int);   // 0x00000001432E87D0

// 0x00000001432DC970
void sub_00000001432DC970(Object_1432DC970* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n1E8; ++nLocal1)
    {
        sub_00000001432E85F0(&pArg1->p1F8[(unsigned long long)nLocal1], 0);
    }
    for (unsigned int nLocal2 = 0; nLocal2 < pArg1->n1EC; ++nLocal2)
    {
        sub_00000001432E8690(&pArg1->p200[(unsigned long long)nLocal2], 0);
    }
    for (unsigned int nLocal3 = 0; nLocal3 < pArg1->n1F0; ++nLocal3)
    {
        sub_00000001432E87D0(&pArg1->p208[(unsigned long long)nLocal3], 0);
    }
    pArg1->p10->Slot4(pArg1->p1F8);
}
