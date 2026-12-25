// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145808040;
struct Object_145808040_1;
struct Object_145808040_2;
struct Object_145808040_2
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_145808040_1
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_145808040
{
    Object_145808040_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

extern char g_00000001494B1601[];   // 0x00000001494B1601
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000145800DD0(void*, void*);   // 0x0000000145800DD0
void* sub_0000000145803470(void*, void*);   // 0x0000000145803470
void* sub_0000000145803750(void*, void*);   // 0x0000000145803750
void* sub_0000000145806F50(void*, void*, void*);   // 0x0000000145806F50
void* sub_0000000145808F90(void*, void*, void*, void*);   // 0x0000000145808F90
void* sub_0000000145809B30(void*, void*, void*);   // 0x0000000145809B30

// 0x0000000145808040
void* sub_0000000145808040(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000145800DD0(&nLocal2, sub_0000000145803470(pArg1, &nLocal1));
    Object_145808040 tLocal3;
    sub_0000000145809B30(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_145808040_1* pLocal4 = (Object_145808040_1*)sub_0000000145803750(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)128, pLocal4);
        sub_0000000145806F50(pLocal5, g_00000001494B1601, pArg2);
        sub_0000000145808F90(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n70;
    }
    else
        return &tLocal3.p00->n70;
}
