// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145681210;
struct Object_145681210
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    int n34;                                // 0x34
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000143BD40B0(int);   // 0x0000000143BD40B0
int sub_0000000143CB8F60(void*);   // 0x0000000143CB8F60
int sub_0000000143CB8FE0(void*);   // 0x0000000143CB8FE0
bool sub_0000000145682DE0(void*);   // 0x0000000145682DE0
bool sub_0000000145682E30(void*);   // 0x0000000145682E30
void* sub_0000000145683030(void*);   // 0x0000000145683030

// 0x0000000145681210
int sub_0000000145681210(Object_145681210* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->an30[0] & 0xFF)
    {
        if (sub_0000000145682DE0(pArg1))
            nLocal1 = nLocal1 + (int)sub_0000000143BD40B0(sub_0000000143CB8F60(pArg1)) + 1;
        if (sub_0000000145682E30(pArg1))
            nLocal1 = nLocal1 + (int)sub_0000000143BD40B0(sub_0000000143CB8FE0(pArg1)) + 1;
    }
    nLocal1 += (long long)sub_000000014033EFC0(sub_0000000145683030(pArg1));
    pArg1->n34 = nLocal1;
    return nLocal1;
}
