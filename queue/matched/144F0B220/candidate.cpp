// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F0B220;
struct Object_144F0F830;
struct Object_144F0F870;
struct Object_144F0B220
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5();
    char _unk0x08[0x1B8];
    unsigned char n1C0;                     // 0x1C0
};
struct Object_144F0F830
{
    void* _unk0x00[3];
};

void* sub_0000000140348280(void*);   // 0x0000000140348280
void* sub_00000001403880B0(void*, void*);   // 0x00000001403880B0
void sub_00000001403E5490(void*, void*);   // 0x00000001403E5490
void* sub_0000000144F0D2A0(void*);   // 0x0000000144F0D2A0
void sub_0000000144F0D3C0(void*);   // 0x0000000144F0D3C0
void sub_0000000144F0F830(Object_144F0F830*, unsigned char);   // 0x0000000144F0F830
void sub_0000000144F0F870(Object_144F0F870*, unsigned char);   // 0x0000000144F0F870
void sub_0000000144F0F8B0(void*, void*);   // 0x0000000144F0F8B0
void sub_0000000144F0F8F0(void*, int);   // 0x0000000144F0F8F0
bool sub_0000000144F0FB50(void*, void*, void*, void*, void*);   // 0x0000000144F0FB50
void* sub_0000000144F0FF40(void*);   // 0x0000000144F0FF40

// 0x0000000144F0B220
int sub_0000000144F0B220(Object_144F0B220* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (pArg3 > (void*)0x200000)
        return 2;
    Object_144F0F830 tLocal1;
    sub_0000000144F0D2A0(&tLocal1);
    switch (nArg4)
    {
    case 0:
        sub_0000000144F0F830(&tLocal1, 1);
        break;
    case 1:
        sub_0000000144F0F830(&tLocal1, 2);
    }
    if (!pArg1->Slot5())
    {
        sub_0000000144F0F870((Object_144F0F870*)(&tLocal1), 1);
        sub_0000000144F0F8F0(&tLocal1, 0);
    }
    sub_0000000144F0F8B0(&tLocal1, pArg3);
    long long nLocal2 = (long long)sub_0000000144F0FF40(&tLocal1);
    long long nLocal3 = (long long)sub_0000000140348280(&pArg1->n1C0);
    void* pLocal4 = &pArg1->n1C0;
    sub_00000001403E5490(pLocal4, (void*)(nLocal3 + nLocal2));
    void* pLocal5 = &pArg1->n1C0;
    if (!sub_0000000144F0FB50(&tLocal1, pArg2, pArg3, sub_00000001403880B0(pLocal5, (void*)nLocal3), (void*)nLocal2))
    {
        int nLocal6 = 1;
        sub_0000000144F0D3C0(&tLocal1);
        return nLocal6;
    }
    int nLocal7 = 0;
    sub_0000000144F0D3C0(&tLocal1);
    return nLocal7;
}
