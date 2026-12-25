// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FCB7B0;
struct Object_142FCB7B0_1;
struct Object_142FCB7B0_2;
struct Object_142FCB7B0_2
{
    void* _unk0x00[6];
};
struct Object_142FCB7B0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_142FCB7B0
{
    char _unk0x00[0x30];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142FCC250(void*);   // 0x0000000142FCC250
void* sub_0000000142FCD1B0(void*, void*);   // 0x0000000142FCD1B0
void* sub_0000000142FCDE70(void*, void*);   // 0x0000000142FCDE70
void* sub_0000000142FD3FE0(void*, void*, void*, void*);   // 0x0000000142FD3FE0

// 0x0000000142FCB7B0
void* sub_0000000142FCB7B0(Object_142FCB7B0** pArg1, Object_142FCB7B0* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_142FCB7B0_1 tLocal2;
    sub_0000000142FD3FE0(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)48, tLocal2.p08);
        void* pLocal4 = sub_0000000142FCC250(pArg3);
        sub_0000000142FCD1B0(pLocal3, pLocal4);
    }
    else
    {
        Object_142FCB7B0_2 tLocal5;
        sub_0000000142FCDE70(tLocal2.p00, sub_0000000142FCD1B0(&tLocal5, sub_0000000142FCC250(pArg3)));
    }
    return &(*pArg1)[nLocal1];
}
