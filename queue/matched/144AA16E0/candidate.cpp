// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_144AA16E0;
struct Object_144AA16E0_1;
struct Object_144AA16E0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
};
struct Object_144AA16E0
{
    void* _unk0x00[3];
};

LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void* sub_0000000143D189F0(void*);   // 0x0000000143D189F0
void* sub_0000000143D19440(void*);   // 0x0000000143D19440
void* sub_0000000144AA46D0(void*);   // 0x0000000144AA46D0
void sub_0000000144AA4810(void*, void*, void*);   // 0x0000000144AA4810
bool sub_0000000145691990(void*, void*, int);   // 0x0000000145691990

// 0x0000000144AA16E0
void sub_0000000144AA16E0(void* pArg1, LootFilterString* pArg2, Object_144AA16E0_1* pArg3)
{
    void* pLocal1 = sub_0000000143D189F0(pArg1);
    LootFilterString* pLocal2 = (LootFilterString*)sub_0000000144AA46D0(pLocal1);
    sub_0000000140362050(pLocal2, (LootFilterString const*)pArg2);
    Object_144AA16E0 tLocal3;
    sub_0000000140385710(&tLocal3);
    sub_0000000140486560(&tLocal3, (void*)(long long)pArg3->Slot8());
    int nLocal4 = (int)sub_000000014039A0F0(&tLocal3);
    void* pLocal5 = sub_0000000140486430(&tLocal3);
    sub_0000000145691990(pArg3, pLocal5, nLocal4);
    void* pLocal6 = sub_0000000143D19440(pLocal1);
    void* pLocal7 = sub_000000014039A0F0(&tLocal3);
    void* pLocal8 = sub_0000000140486430(&tLocal3);
    sub_0000000144AA4810(pLocal6, pLocal8, pLocal7);
    sub_00000001403871B0(&tLocal3);
}
