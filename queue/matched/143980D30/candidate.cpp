// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143980D30;
struct Object_143980D30_1;
struct Object_143980D30_1
{
    virtual void* Slot0(int);
};
struct Object_143980D30
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    Object_143980D30_1* p30;                // 0x30
    char _unk0x38[0xC];
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                      // 0x88
};

extern char g_00000001483A1628[];   // 0x00000001483A1628
void sub_000000014393AEC0(void*);   // 0x000000014393AEC0
void sub_0000000143980AC0(void*);   // 0x0000000143980AC0
void sub_0000000143980BB0(void*);   // 0x0000000143980BB0
void sub_0000000143980CB0(void*);   // 0x0000000143980CB0
void* sub_0000000143981350(void*, void*);   // 0x0000000143981350
void* sub_0000000143981EB0(void*, int);   // 0x0000000143981EB0
void* sub_0000000143984790(void*);   // 0x0000000143984790

// 0x0000000143980D30
void sub_0000000143980D30(Object_143980D30* pArg1)
{
    pArg1->p00 = g_00000001483A1628;
    if (pArg1->n44)
    {
        Object_143980D30_1* pLocal1 = pArg1->p30;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = pLocal1->Slot0(1);
        else
            pLocal2 = nullptr;
    }
    for (long long nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)sub_0000000143984790(&pArg1->n48); ++nLocal3)
    {
        void* pLocal4 = *(void**)sub_0000000143981350(&pArg1->n48, (void*)nLocal3);
        void* pLocal5;
        if (pLocal4)
            pLocal5 = sub_0000000143981EB0(pLocal4, 1);
        else
            pLocal5 = nullptr;
    }
    sub_0000000143980CB0(&pArg1->n88);
    sub_0000000143980AC0(&pArg1->n70);
    sub_0000000143980BB0(&pArg1->n48);
    sub_000000014393AEC0(pArg1);
}
