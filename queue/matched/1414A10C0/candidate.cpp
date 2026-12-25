// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140384120_1;
struct Object_1414A10C0;
struct Object_1414A10C0_1;
struct Object_1414A10C0_2;
struct Object_1414A10C0_3;
struct Object_1414A10C0_3
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
};
struct Object_1414A10C0_2
{
    void* _unk0x00[3];
};
struct Object_1414A10C0_1
{
    void* _unk0x00[3];
};
struct Object_1414A10C0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_00000001414BE1F0(void*, void*);   // 0x00000001414BE1F0
bool sub_00000001414C4990(void*, void*);   // 0x00000001414C4990
void* sub_00000001414C6300(void*);   // 0x00000001414C6300
bool sub_00000001414C8DE0(Object_140384120_1**, ...);   // 0x00000001414C8DE0
void* sub_00000001414D4C30(void*, void*);   // 0x00000001414D4C30
void* sub_00000001414D5730(void*, void*, void*);   // 0x00000001414D5730

// 0x00000001414A10C0
unsigned short sub_00000001414A10C0(Object_1414A10C0* pArg1, void* pArg2, unsigned char nArg3)
{
    unsigned short nLocal1 = 0;
    void* pLocal2 = &pArg1->n20;
    Object_1414A10C0_1 tLocal3;
    sub_00000001414D5730(pLocal2, &tLocal3, pArg2);
    void* pLocal4 = &pArg1->n20;
    Object_1414A10C0_2 tLocal5;
    if (sub_00000001414C4990(&tLocal3, sub_00000001414D4C30(pLocal4, &tLocal5)))
        nLocal1 = ((Object_1414A10C0_3*)sub_00000001414C6300(&tLocal3))->n10;
    else
    {
        void* pLocal6;
        (void)(!nArg3 || !sub_00000001414C8DE0((Object_140384120_1**)sub_00000001414BE1F0(&pLocal6, pArg2)) || (__debugbreak(), 0));
    }
    return nLocal1;
}
