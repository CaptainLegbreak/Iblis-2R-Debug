// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436A1AD0)(int, int);
typedef void (*Fn_1436A1AD0_1)(void*);
struct Object_1436A1AD0;
struct Object_1436A1AD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x78];
    unsigned char n80;                      // 0x80
};

extern Fn_1436A1AD0_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_1436A1AD0 g_0000000149ADA090;   // 0x0000000149ADA090
int sub_00000001436A9AE0(void*);   // 0x00000001436A9AE0
// iblis: differs the result is used here

// 0x00000001436A1AD0
void* sub_00000001436A1AD0()
{
    Object_1436A1AD0* pLocal1 = (Object_1436A1AD0*)g_0000000149ADA090(1, 208);
    if (pLocal1)
    {
        pLocal1->n00 = 0x7E117A1E;
        pLocal1->n04 |= 2;
        if (sub_00000001436A9AE0(&pLocal1->n80))
        {
            gpfn_00000001418A86E8(pLocal1);
            return nullptr;
        }
    }
    return pLocal1;
}
