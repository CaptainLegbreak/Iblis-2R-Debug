// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145812590;
struct Object_145812590_1;
struct Object_145812590_2;
struct Object_145812590_3;
struct Object_145812590_4;
struct Object_145812590_4
{
    virtual void Slot0();
    virtual bool Slot1(void*);
};
struct Object_145812590_3
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_145812590_2
{
    char _unk0x00[0x10];
};
struct Object_145812590_1
{
    char _unk0x00[0x50];
};
struct Object_145812590
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void* Slot5();
    virtual void* Slot6();
};

float sub_000000014033A980(void*);   // 0x000000014033A980
void* sub_0000000143CCEAF0(void*, void*, void*);   // 0x0000000143CCEAF0
bool sub_0000000145807FA0(void*, void*);   // 0x0000000145807FA0
void* sub_0000000145808170(void*);   // 0x0000000145808170
void* sub_0000000145808190(void*);   // 0x0000000145808190
void* sub_000000014580A8E0(void*, void*);   // 0x000000014580A8E0
void* sub_0000000145812CF0(void*, void*, void*);   // 0x0000000145812CF0

// 0x0000000145812590
bool sub_0000000145812590(void* pArg1, Object_145812590* pArg2)
{
    if (pArg2->Slot2())
        return true;
    void* pLocal1 = pArg2->Slot6();
    void* pLocal2 = pArg2->Slot5();
    Object_145812590_1 tLocal3;
    sub_0000000143CCEAF0(&tLocal3, pLocal2, pLocal1);
    void* pLocal4;
    sub_0000000145812CF0(pArg1, &pLocal4, &tLocal3);
    void* pLocal5 = &pLocal4;
    Object_145812590_2 tLocal6;
    if (sub_0000000145807FA0(pLocal5, sub_000000014580A8E0(pArg1, &tLocal6)))
    {
        void* pLocal7 = &((Object_145812590_3*)sub_0000000145808190(pLocal5))->n50;
        Object_145812590_4* pLocal8 = (Object_145812590_4*)sub_0000000145808170(pLocal7);
        bool bLocal9 = pLocal8->Slot1(pArg2);
        sub_000000014033A980(&tLocal3);
        return bLocal9;
    }
    bool bLocal10 = true;
    sub_000000014033A980(&tLocal3);
    return bLocal10;
}
