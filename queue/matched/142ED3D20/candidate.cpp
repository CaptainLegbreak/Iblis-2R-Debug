// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ED3D20;
struct Object_142EE5570;
struct Object_142EEE010;
struct Object_142ED3D20
{
    char _unk0x00[0x28];
};
struct Object_142EE5570
{
    char _unk0x00[0x2260];
};

extern char g_0000000147ADD2BE[];   // 0x0000000147ADD2BE
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_0000000142EE5570(Object_142EE5570*, void*, int);   // 0x0000000142EE5570
void sub_0000000142EE5B50(void*);   // 0x0000000142EE5B50
void* sub_0000000142EEE010(Object_142EEE010*, int);   // 0x0000000142EEE010
void* sub_0000000142EEE2D0(void*, void*, void*);   // 0x0000000142EEE2D0

// 0x0000000142ED3D20
void* sub_0000000142ED3D20(void* pArg1, int nArg2)
{
    Object_142EE5570 tLocal1;
    sub_0000000142EE5570(&tLocal1, (void*)"textureMemoryTotal", 0);
    sub_0000000142EEE010((Object_142EEE010*)(&tLocal1), 2);
    Object_142ED3D20 tLocal2;
    Object_142ED3D20* pLocal3 = &tLocal2;
    unsigned char nLocal4;
    sub_0000000142EEE2D0(&tLocal1, pArg1, sub_00000001403353E0(pLocal3, (void const*)g_0000000147ADD2BE, (unsigned long long)sub_0000000140335370(&nLocal4)));
    sub_0000000142EE5B50(&tLocal1);
    return pArg1;
}
