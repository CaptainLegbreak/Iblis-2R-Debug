// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143117E20;
struct Object_143117E20_1;
struct Object_143117E20_2;
struct Object_143117E20_2
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_143117E20_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3AF];
    void* ap3D8[1];                         // 0x3D8
    char _unk0x3E0[0x8];
    unsigned char n3E8;                     // 0x3E8
    char _unk0x3E9[0x7];
    unsigned char n3F0;                     // 0x3F0
};
struct Object_143117E20
{
    void* _unk0x00[2];
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void sub_00000001430C18B0(void*, void*);   // 0x00000001430C18B0

// 0x0000000143117E20
void sub_0000000143117E20(Object_143117E20_1* pArg1, Object_143117E20_2* pArg2)
{
    Object_143117E20 tLocal1;
    sub_0000000142B6DCD0(&tLocal1, nullptr);
    sub_0000000142B6ECA0(&pArg1->n3F0, &tLocal1);
    sub_0000000142B6E9B0(&tLocal1);
    void* pLocal2;
    sub_0000000142C86F30(&pLocal2, nullptr);
    sub_0000000142CA1670(&pArg1->n3E8, &pLocal2);
    sub_0000000142B6E870(&pLocal2);
    void* pLocal3 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal3, pArg1->ap3D8[0]);
    void* pLocal4 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal4, pArg1->ap3D8[1]);
    void* pLocal5 = &pArg1->n28;
    sub_00000001430C18B0(pLocal5, &pArg2->n348);
}
