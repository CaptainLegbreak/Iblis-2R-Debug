// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14516EC50;
struct Object_14516EC50_1;
struct Object_14516EC50_2;
struct Object_14516EC50_3;
struct Object_14516EC50_4;
struct Object_14516EC50_4
{
    void* _unk0x00[3];
};
struct Object_14516EC50_3
{
    void* _unk0x00[2];
};
struct Object_14516EC50_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual int Slot6(void*, void*);
};
struct Object_14516EC50_1
{
    void* _unk0x00[2];
};
struct Object_14516EC50
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000145161B30(void*, void*, void*);   // 0x0000000145161B30
void sub_0000000145169500(void*);   // 0x0000000145169500
void sub_0000000145169700(void*);   // 0x0000000145169700
void* sub_0000000145169B60(void*, void*);   // 0x0000000145169B60
bool sub_000000014516A010(void*);   // 0x000000014516A010
void* sub_000000014516A110(void*);   // 0x000000014516A110
void* sub_00000001451745E0(void*, void*);   // 0x00000001451745E0
void sub_0000000145175580(void*);   // 0x0000000145175580

// 0x000000014516EC50
bool sub_000000014516EC50(Object_14516EC50* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n20;
    Object_14516EC50_1 tLocal2;
    sub_00000001451745E0(pLocal1, &tLocal2);
    if (!sub_000000014516A010(&tLocal2))
    {
        bool bLocal3 = false;
        sub_0000000145169500(&tLocal2);
        return bLocal3;
    }
    if (nArg3 == 0)
    {
        bool bLocal4 = false;
        sub_0000000145169500(&tLocal2);
        return bLocal4;
    }
    Object_14516EC50_2* pLocal5 = (Object_14516EC50_2*)sub_000000014516A110(&tLocal2);
    int nLocal6 = pLocal5->Slot6(pArg2, (void*)(unsigned long long)(unsigned int)nArg3);
    if (nLocal6 == 1)
    {
        Object_14516EC50_3 tLocal7;
        sub_0000000145161B30(&tLocal7, &tLocal2, nullptr);
        sub_0000000145175580(&tLocal2);
        Object_14516EC50_4 tLocal8;
        sub_0000000145169B60(&tLocal2, sub_00000001451745E0(&tLocal7, &tLocal8));
        sub_0000000145169500(&tLocal8);
        if (sub_000000014516A010(&tLocal2))
        {
            bool bLocal9 = false;
            sub_0000000145169700(&tLocal7);
            sub_0000000145169500(&tLocal2);
            return bLocal9;
        }
        sub_0000000145169700(&tLocal7);
    }
    bool bLocal10 = true;
    sub_0000000145169500(&tLocal2);
    return bLocal10;
}
