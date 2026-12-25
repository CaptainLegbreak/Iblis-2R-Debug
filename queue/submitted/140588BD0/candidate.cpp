// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140588BD0;
struct Object_140588BD0_1;
struct Object_140588BD0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_140588BD0
{
    void* _unk0x00[3];
};

extern char g_0000000145C37BB0[];   // 0x0000000145C37BB0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140580310();   // 0x0000000140580310
void* sub_00000001405803D0();   // 0x00000001405803D0
int sub_0000000140F4C2D0();   // 0x0000000140F4C2D0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
void sub_0000000142A48110(void*, int);   // 0x0000000142A48110
void sub_0000000142A48630(void*, int);   // 0x0000000142A48630

// 0x0000000140588BD0
void sub_0000000140588BD0(void* pArg1, int nArg2)
{
    Object_140588BD0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C37BB0, 1);
    int nLocal2 = sub_0000000140F4C2D0();
    bool bLocal3 = sub_0000000142A47E70(sub_00000001405803D0()) != nLocal2;
    if (bLocal3)
    {
        void* pLocal4 = sub_00000001405803D0();
        sub_0000000142A48110(pLocal4, nLocal2);
        Object_140588BD0_1* pLocal5 = (Object_140588BD0_1*)sub_00000001405803D0();
        pLocal5->Slot2();
        void* pLocal6 = sub_0000000140580310();
        sub_0000000142A48630(pLocal6, nLocal2);
    }
    sub_000000014033AAB0(&tLocal1);
}
