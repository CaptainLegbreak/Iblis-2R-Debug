// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14159CA80;
struct Object_14159CA80_1;
struct Object_14159CA80_2;
struct Object_14159CA80_3;
struct Object_14159CA80_3
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14159CA80_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
};
struct Object_14159CA80_1
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct Object_14159CA80
{
    char _unk0x00[0x420];
};

extern void* g_0000000145C83470;   // 0x0000000145C83470
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033E540(void*, void*, void*);   // 0x000000014033E540
void* sub_00000001403C2E50(void*, void*, void*);   // 0x00000001403C2E50
void sub_0000000140F45540(void*);   // 0x0000000140F45540
void* sub_0000000140F66B40(void*, void*);   // 0x0000000140F66B40
float sub_0000000140F67700(void*);   // 0x0000000140F67700
void* sub_0000000140FB5810(void*, void*, void*);   // 0x0000000140FB5810

// 0x000000014159CA80
void* sub_000000014159CA80(void* pArg1, void* pArg2)
{
    Object_14159CA80 tLocal1;
    unsigned char nLocal2;
    sub_0000000140FB5810(&tLocal1, pArg2, sub_0000000140335370(&nLocal2));
    sub_0000000140F45540(&tLocal1);
    Object_14159CA80_1* pLocal3 = (Object_14159CA80_1*)sub_000000014033E540(&tLocal1, g_0000000145C83470, nullptr);
    if (pLocal3 != (Object_14159CA80_1*)-1)
    {
        Object_14159CA80_2 tLocal4;
        tLocal4.p08 = (void*)3;
        Object_14159CA80_3* pLocal5 = (Object_14159CA80_3*)sub_000000014033E540(&tLocal1, (void*)".", &pLocal3->n03);
        if (pLocal5 != (Object_14159CA80_3*)-1 && (tLocal4.p00 = sub_000000014033E540(&tLocal1, (void*)".", &pLocal5->n01)) != (void*)-1)
            sub_00000001403C2E50(&tLocal1, pLocal3, (void*)-1);
    }
    sub_0000000140F66B40(pArg1, &tLocal1);
    sub_0000000140F67700(&tLocal1);
    return pArg1;
}
