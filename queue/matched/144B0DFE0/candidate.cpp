// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0DFE0;
struct Object_144B0DFE0_1;
struct Object_144B0DFE0_1
{
    char _unk0x00[0x28];
};
struct Object_144B0DFE0
{
    void* _unk0x00[3];
};

extern char g_00000001490AE144[];   // 0x00000001490AE144
void sub_0000000144AD2050(void*);   // 0x0000000144AD2050
void sub_0000000144B0DD70(void*, int, void*);   // 0x0000000144B0DD70
void sub_0000000144B0E2A0(void*, void*, int);   // 0x0000000144B0E2A0
void* sub_0000000144B0EDA0(void*, void*);   // 0x0000000144B0EDA0
void* sub_0000000144B0FB00(void*, void*, void*, void*, void*);   // 0x0000000144B0FB00

// 0x0000000144B0DFE0
void sub_0000000144B0DFE0(void* pArg1, int nArg2)
{
    Object_144B0DFE0 tLocal1;
    Object_144B0DFE0* pLocal2 = &tLocal1;
    void* pLocal3 = pArg1;
    void* pLocal4 = (void*)sub_0000000144B0E2A0;
    Object_144B0DFE0_1 tLocal5;
    sub_0000000144B0EDA0(&tLocal5, sub_0000000144B0FB00(pLocal2, &pLocal4, &pLocal3, g_00000001490AE144, &nArg2));
    sub_0000000144B0DD70(pArg1, nArg2, &tLocal5);
    sub_0000000144AD2050(&tLocal5);
}
