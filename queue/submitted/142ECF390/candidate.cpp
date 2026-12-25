// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ECF390;
struct Object_142EE5570;
struct Object_142ECF390
{
    char _unk0x00[0x28];
};
struct Object_142EE5570
{
    char _unk0x00[0x2260];
};

extern char g_0000000147ADD329[];   // 0x0000000147ADD329
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void sub_0000000142ED4A70(void*);   // 0x0000000142ED4A70
void* sub_0000000142EE5570(Object_142EE5570*, void*, int);   // 0x0000000142EE5570
void sub_0000000142EE5B50(void*);   // 0x0000000142EE5B50
void* sub_0000000142EEE2D0(void*, void*, void*);   // 0x0000000142EEE2D0

// 0x0000000142ECF390
void* sub_0000000142ECF390(void* pArg1)
{
    Object_142EE5570 tLocal1;
    sub_0000000142EE5570(&tLocal1, (void*)"Stats-Environment", 2);
    sub_0000000142ED4A70(&tLocal1);
    Object_142ECF390 tLocal2;
    Object_142ECF390* pLocal3 = &tLocal2;
    unsigned char nLocal4;
    sub_0000000142EEE2D0(&tLocal1, pArg1, sub_00000001403353E0(pLocal3, (void const*)g_0000000147ADD329, (unsigned long long)sub_0000000140335370(&nLocal4)));
    sub_0000000142EE5B50(&tLocal1);
    return pArg1;
}
