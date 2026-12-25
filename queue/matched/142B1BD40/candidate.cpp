// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B1BD40;
struct Object_142B1BD40
{
    char _unk0x00[0x30];
};

extern char g_0000000147923315[];   // 0x0000000147923315
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_00000001403FC790(void*);   // 0x00000001403FC790
void sub_0000000142B1C8A0(void*, void*);   // 0x0000000142B1C8A0
void* sub_0000000142B1D3B0(void*);   // 0x0000000142B1D3B0
void* sub_0000000142B1D630(void*, void*);   // 0x0000000142B1D630

// 0x0000000142B1BD40
int sub_0000000142B1BD40(int nArg1)
{
    Object_142B1BD40 tLocal1;
    sub_0000000142B1D3B0(&tLocal1);
    switch (nArg1)
    {
    case 0:
        sub_0000000142B1D630(&tLocal1, (void*)"lit");
        break;
    case 1:
        sub_0000000142B1D630(&tLocal1, (void*)"med");
        break;
    case 2:
        sub_0000000142B1D630(&tLocal1, (void*)"hvy");
        break;
    default:
        sub_0000000142B1D630(&tLocal1, g_0000000147923315);
    }
    int nLocal2;
    sub_0000000142B1C8A0(sub_000000014033DC20(&tLocal1), &nLocal2);
    int nLocal3 = nLocal2;
    sub_00000001403FC790(&tLocal1);
    return nLocal3;
}
