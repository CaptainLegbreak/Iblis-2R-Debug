// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143417BE0;
struct Object_143461DF0;
struct Object_143461DF0
{
    char _unk0x00[0x148];
    Object_143417BE0* p148;                 // 0x148
    char _unk0x150[0x20];
    int n170;                               // 0x170
    unsigned char n174;                     // 0x174
};

void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0
void sub_0000000143418570(void*, void*);   // 0x0000000143418570
// iblis: differs the function keeps parameters of other sizes
void sub_00000001434636A0(void*);   // 0x00000001434636A0

// 0x0000000143461DF0
int sub_0000000143461DF0(Object_143461DF0* pArg1)
{
    sub_00000001434636A0(pArg1);
    if (!pArg1->p148)
    {
        pArg1->n170 = 0;
        pArg1->n174 = 1;
        return -1;
    }
    pArg1->n174 = 0;
    int nLocal1 = (int)sub_0000000143417BE0(pArg1->p148);
    sub_0000000143418570(pArg1->p148, (void*)(long long)nLocal1);
    return nLocal1;
}
