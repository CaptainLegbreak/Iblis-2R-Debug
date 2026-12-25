// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143928500;
struct Object_143928500_1;
struct Object_143928500_2;
struct Object_143928500_3;
struct Object_143928500_4;
struct Object_14392B690;
struct Object_143928500_4
{
    void* _unk0x00[2];
};
struct Object_143928500_3
{
    virtual void* Slot0(int);
    virtual void Slot1();
};
struct Object_143928500_2
{
    char _unk0x00[0x8];
    Object_143928500_1* p08;                // 0x08
};
struct Object_143928500_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    long long n58;                          // 0x58
    char _unk0x60[0x10];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x47];
    void* pB8;                              // 0xB8
};
struct Object_143928500
{
    void* _unk0x00[2];
};

void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70
void* sub_0000000143928730(void*);   // 0x0000000143928730
void sub_0000000143928A80(void*);   // 0x0000000143928A80
void* sub_000000014392B690(Object_14392B690*, void*);   // 0x000000014392B690
void sub_000000014395F9F0(void*);   // 0x000000014395F9F0

// 0x0000000143928500
void sub_0000000143928500(Object_143928500_2* pArg1, Object_143928500_3* pArg2)
{
    Object_143928500 tLocal1;
    sub_000000014383D810(&tLocal1, &pArg1->p08->n70, 1);
    if (!pArg1->p08->pB8)
    {
        pArg2->Slot1();
        Object_143928500_3* pLocal2 = pArg2;
        void* pLocal3;
        if (pLocal2)
            pLocal3 = pLocal2->Slot0(1);
        else
            pLocal3 = nullptr;
    }
    else
    {
        Object_143928500_4 tLocal4;
        sub_000000014383D810(&tLocal4, &pArg1->p08->n10, 1);
        sub_000000014392B690((Object_14392B690*)(&pArg1->p08->n40), &pArg2);
        ++pArg1->p08->n58;
        sub_0000000143928A80(*(void**)sub_0000000143928730(pArg2));
        sub_000000014383DA70(&tLocal4);
        sub_000000014395F9F0(&pArg1->p08->n00);
    }
    sub_000000014383DA70(&tLocal1);
}
