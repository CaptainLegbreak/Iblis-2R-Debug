// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198B160;
struct Object_14198B160_1;
struct Object_14198B160_2;
struct Object_14198B160_2
{
    char _unk0x00[0x90];
};
struct Object_14198B160_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
};
struct Object_14198B160
{
    char _unk0x00[0x88];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141988390(void*);   // 0x0000000141988390
void* sub_000000014198E550(void*, void*);   // 0x000000014198E550
void* sub_0000000141994BC0(void*, void*, void*, void*);   // 0x0000000141994BC0

// 0x000000014198B160
void* sub_000000014198B160(Object_14198B160** pArg1, Object_14198B160* pArg2)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_14198B160_1 tLocal2;
    sub_0000000141994BC0(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)136, tLocal2.p08);
        sub_0000000141988390(pLocal3);
    }
    else
    {
        Object_14198B160_2 tLocal4;
        sub_000000014198E550(tLocal2.p00, sub_0000000141988390(&tLocal4));
    }
    return &(*pArg1)[nLocal1];
}
