// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC2270;
struct Object_143125D80;
struct Object_143125D80_1;
struct Object_143125D80_2;
struct Object_143127BC0_Arg2;
struct Object_143127BC0_Arg2
{
    char _unk0x00[0x18];
};
struct Object_143125D80_2
{
    void* _unk0x00[3];
};
struct Object_143125D80_1
{
    void* _unk0x00[3];
};
struct Object_143125D80
{
    void* _unk0x00[5];
};
struct Object_142CC2270
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5AF];
    int n5B0;                               // 0x5B0
};

extern unsigned char g_0000000145E6ABAA;   // 0x0000000145E6ABAA
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
bool sub_0000000142CC2270(Object_142CC2270*);   // 0x0000000142CC2270
void sub_0000000143127BC0(void*, Object_143127BC0_Arg2);   // 0x0000000143127BC0
void* sub_0000000143128E40(void*, void*, unsigned char);   // 0x0000000143128E40
void* sub_0000000143128F50(void*, void*, void*, void*);   // 0x0000000143128F50

// 0x0000000143125D80
void sub_0000000143125D80(Object_142CC2270* pArg1, void* pArg2)
{
    if (pArg1->n00)
        return;
    int nLocal1 = 0;
    pArg1->n5B0 = 0;
    if (sub_0000000142CC2270(pArg1))
    {
        void* pLocal2 = sub_00000001416F73F0(sub_00000001416F7130());
        Object_143125D80 tLocal3;
        void* pLocal4 = sub_0000000143128E40(pLocal2, &tLocal3, g_0000000145E6ABAA);
        Object_143125D80_1 tLocal5;
        Object_143125D80_2 tLocal6;
        tLocal6 = *(Object_143125D80_2*)sub_0000000143128F50(&tLocal5, pArg2, pArg1, &nLocal1);
        sub_0000000143127BC0(pLocal4, *(Object_143127BC0_Arg2*)(&tLocal6));
    }
}
