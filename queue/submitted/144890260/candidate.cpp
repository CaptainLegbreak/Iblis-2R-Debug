// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144890260)(void*, void*, bool, void*, void*);
struct Object_144890260;
struct Object_144890260_1;
struct Object_144890260_2;
struct Object_144890260_3;
struct Object_144890260_3
{
    char _unk0x00[0x28];
};
struct Object_144890260_2
{
    char _unk0x00[0x38];
    Fn_144890260 p38;                       // 0x38
};
struct Object_144890260_1
{
    void* _unk0x00[6];
};
struct Object_144890260
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x13F];
    unsigned char n198;                     // 0x198
};

extern char g_0000000148FE17FA[];   // 0x0000000148FE17FA
void* sub_0000000140335370(void*);   // 0x0000000140335370
float sub_0000000140877DB0(void*);   // 0x0000000140877DB0
void* sub_0000000142E7EA70(void*, void*, void*);   // 0x0000000142E7EA70
void sub_0000000143E2CD00(void*);   // 0x0000000143E2CD00
void sub_000000014488DD60(void*, int);   // 0x000000014488DD60
void* sub_0000000144891350(void*, void*);   // 0x0000000144891350
void* sub_00000001448952B0(void*, void*);   // 0x00000001448952B0
void* sub_00000001448A2F40(void*, void*);   // 0x00000001448A2F40
void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0

// 0x0000000144890260
void sub_0000000144890260(Object_144890260* pArg1, unsigned char nArg2)
{
    sub_000000014488DD60(pArg1, 5);
    Object_144890260_1 tLocal1;
    unsigned char nLocal2;
    sub_0000000142E7EA70(&tLocal1, g_0000000148FE17FA, sub_0000000140335370(&nLocal2));
    sub_0000000144891350(&pArg1->n198, &tLocal1);
    Object_144890260_2** pLocal3 = (Object_144890260_2**)sub_00000001448A96E0(&pArg1->n48);
    Fn_144890260 pLocal4 = (*pLocal3)->p38;
    Object_144890260_3 tLocal5;
    void* pLocal6;
    sub_00000001448952B0(&tLocal5, *(void**)sub_00000001448A2F40(&pLocal6, pArg1));
    pLocal4(pLocal3, &pArg1->n58, *(bool*)&nArg2, &tLocal1, &tLocal5);
    sub_0000000143E2CD00(&tLocal5);
    sub_0000000140877DB0(&tLocal1);
}
