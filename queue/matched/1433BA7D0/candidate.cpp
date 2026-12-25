// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433BA7D0;
struct Object_1433BA7D0_1;
struct Object_1433BA7D0_2;
struct Object_1433BA7D0_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1433BA7D0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1433BA7D0
{
    Object_1433BA7D0_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

extern char g_00000001481AB830[];   // 0x00000001481AB830
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432FF9A0(void*, void*);   // 0x00000001432FF9A0
void* sub_000000014334D6A0(void*, void*);   // 0x000000014334D6A0
void* sub_00000001433B95D0(void*, void*, void*);   // 0x00000001433B95D0
void* sub_00000001433BB1F0(void*, void*, void*, void*);   // 0x00000001433BB1F0
void* sub_00000001433BC030(void*, void*, void*);   // 0x00000001433BC030
void* sub_00000001433BD170(void*, void*);   // 0x00000001433BD170

// 0x00000001433BA7D0
void* sub_00000001433BA7D0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001432FF9A0(&nLocal2, sub_000000014334D6A0(pArg1, &nLocal1));
    Object_1433BA7D0 tLocal3;
    sub_00000001433BC030(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_1433BA7D0_1* pLocal4 = (Object_1433BA7D0_1*)sub_00000001433BD170(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)72, pLocal4);
        sub_00000001433B95D0(pLocal5, g_00000001481AB830, pArg2);
        sub_00000001433BB1F0(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n30;
    }
    else
        return &tLocal3.p00->n30;
}
