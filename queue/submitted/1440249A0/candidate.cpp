// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440249A0;
struct Object_1440249A0_1;
struct Object_1440249A0_2;
struct Object_1440249A0_2
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1440249A0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1440249A0
{
    Object_1440249A0_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

extern char g_00000001489EACEA[];   // 0x00000001489EACEA
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144022580(void*, void*, void*);   // 0x0000000144022580
void* sub_00000001440227C0(void*, void*);   // 0x00000001440227C0
void* sub_00000001440254D0(void*, void*);   // 0x00000001440254D0
void* sub_0000000144025650(void*, void*, void*, void*);   // 0x0000000144025650
void* sub_00000001440259E0(void*, void*, void*);   // 0x00000001440259E0
void* sub_0000000144025E30(void*, void*);   // 0x0000000144025E30

// 0x00000001440249A0
void* sub_00000001440249A0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001440227C0(&nLocal2, sub_00000001440254D0(pArg1, &nLocal1));
    Object_1440249A0 tLocal3;
    sub_00000001440259E0(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_1440249A0_1* pLocal4 = (Object_1440249A0_1*)sub_0000000144025E30(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)368, pLocal4);
        sub_0000000144022580(pLocal5, g_00000001489EACEA, pArg2);
        sub_0000000144025650(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n48;
    }
    else
        return &tLocal3.p00->n48;
}
