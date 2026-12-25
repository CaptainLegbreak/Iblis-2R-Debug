// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_143DCF820;
struct Object_143DCF820_1;
struct Object_143DCF820_2;
struct Object_143DCF820_2
{
    char _unk0x00[0x50];
};
struct Object_143DCF820_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2();
    virtual int Slot3();
};
struct Object_143DCF820
{
    char _unk0x00[0x50];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x1E64];
    unsigned char n1E64;                    // 0x1E64
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000143DD0370(void*, void*);   // 0x0000000143DD0370
void sub_0000000143DD04A0(void*, int);   // 0x0000000143DD04A0
void* sub_00000001453FE540(void*);   // 0x00000001453FE540
void sub_00000001453FE590(void*);   // 0x00000001453FE590
void* sub_00000001453FE5E0(void*, void*);   // 0x00000001453FE5E0

// 0x0000000143DCF820
void* sub_0000000143DCF820(void* pArg1, void* pArg2, Object_143DCF820_1* pArg3)
{
    if (GetGlobalInitParams()->n1E64)
    {
        Object_143DCF820 tLocal1;
        sub_00000001453FE540(&tLocal1);
        sub_0000000143DD0370(&tLocal1, (void*)"BN");
        sub_0000000143DD04A0(&tLocal1, pArg3->Slot3());
        sub_00000001453FE5E0(pArg2, &tLocal1);
        sub_00000001453FE590(&tLocal1);
        return pArg2;
    }
    else
    {
        Object_143DCF820_2 tLocal2;
        sub_00000001453FE540(&tLocal2);
        sub_0000000143DD0370(&tLocal2, pArg3->Slot2());
        sub_0000000143DD04A0(&tLocal2, pArg3->Slot3());
        sub_00000001453FE5E0(pArg2, &tLocal2);
        sub_00000001453FE590(&tLocal2);
        return pArg2;
    }
}
