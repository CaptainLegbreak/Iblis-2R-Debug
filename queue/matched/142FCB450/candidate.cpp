// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FCB450;
struct Object_142FCB450_1;
struct Object_142FCB450_2;
struct Object_142FCB450_2
{
    void* _unk0x00[4];
};
struct Object_142FCB450_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_142FCB450
{
    char _unk0x00[0x18];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000142A9E190(void*);   // 0x0000000142A9E190
void* sub_0000000142FCC220(void*);   // 0x0000000142FCC220
void* sub_0000000142FCD030(void*, void*);   // 0x0000000142FCD030
void* sub_0000000142FCDCE0(void*, void*);   // 0x0000000142FCDCE0
void* sub_0000000142FD32F0(void*, void*, void*, void*);   // 0x0000000142FD32F0

// 0x0000000142FCB450
void* sub_0000000142FCB450(Object_142FCB450** pArg1, Object_142FCB450* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_142FCB450_1 tLocal2;
    sub_0000000142FD32F0(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)24, tLocal2.p08);
        void* pLocal4 = sub_0000000142FCC220(pArg3);
        sub_0000000142FCD030(pLocal3, pLocal4);
    }
    else
    {
        Object_142FCB450_2 tLocal5;
        sub_0000000142FCDCE0(tLocal2.p00, sub_0000000142FCD030(&tLocal5, sub_0000000142FCC220(pArg3)));
        sub_0000000142A9E190(&tLocal5);
    }
    return &(*pArg1)[nLocal1];
}
