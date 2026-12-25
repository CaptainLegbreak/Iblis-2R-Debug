// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444F1C80;
struct Object_1444F1C80_1;
struct Object_1444F1C80_2;
struct Object_1444F1C80_3;
struct Object_1444F1C80_3
{
    void* _unk0x00[1584];
};
struct Object_1444F1C80_2
{
    char _unk0x00[0x1B0];
};
struct Object_1444F1C80_1
{
    char _unk0x00[0x31D8];
    unsigned int an31D8[1];                 // 0x31D8
};
struct Object_1444F1C80
{
    char _unk0x00[0x26DE0];
    Object_1444F1C80_1* p26DE0;             // 0x26DE0
    char _unk0x26DE8[0x2394];
    int n2917C;                             // 0x2917C
    char _unk0x29180[0x89088];
    int nB2208;                             // 0xB2208
};

extern unsigned char g_0000000148A32AB0[];   // 0x0000000148A32AB0
void sub_00000001444EE730(void*, int);   // 0x00000001444EE730
void sub_00000001444F0E40(void*, unsigned char, void*, void*);   // 0x00000001444F0E40
int sub_00000001444F1200(void*, void*, unsigned char, void*, void*);   // 0x00000001444F1200

// 0x00000001444F1C80
void sub_00000001444F1C80(Object_1444F1C80* pArg1, void* pArg2)
{
    int nLocal1 = pArg1->n2917C;
    unsigned char nLocal2 = g_0000000148A32AB0[nLocal1];
    for (unsigned char nLocal3 = 0; nLocal3 <= nLocal2; ++nLocal3)
    {
        if (pArg1->p26DE0->an31D8[(unsigned long long)(unsigned int)nLocal3] <= 20 || nLocal3 >= 2 && pArg1->nB2208 == 2)
            sub_00000001444EE730(pArg2, 0);
        else
        {
            Object_1444F1C80_2 tLocal4;
            Object_1444F1C80_3 tLocal5;
            sub_00000001444F0E40(pArg1, nLocal3, &tLocal5, &tLocal4);
            sub_00000001444F1200(pArg2, pArg1, nLocal3, &tLocal5, &tLocal4);
        }
    }
}
