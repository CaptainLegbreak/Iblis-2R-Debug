// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Callbacks_14007FB10;
struct Function_14007FDA0;
struct Object_1403B12F0;
struct Object_14199E830;
struct Object_14199ECB0;
struct Function_14007FDA0
{
    char _unk0x00[0x28];
};
struct Callbacks_14007FB10
{
    unsigned long long Add(Function_14007FDA0 const&);   // 0x00000001403B1450
};

extern char g_000000014994A560[];   // 0x000000014994A560
extern char g_000000014994AC68[];   // 0x000000014994AC68
extern unsigned char g_0000000149D30198;   // 0x0000000149D30198
extern void* g_0000000149D301A0;   // 0x0000000149D301A0
void sub_00000001403AD3D0(void*);   // 0x00000001403AD3D0
void* sub_00000001403ADEA0(void*, void*);   // 0x00000001403ADEA0
void sub_00000001403B0000(void*);   // 0x00000001403B0000
void* sub_00000001403B12F0(Object_1403B12F0*);   // 0x00000001403B12F0
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_000000014199E830(Object_14199E830*);   // 0x000000014199E830
void sub_000000014199ECB0(Object_14199ECB0*);   // 0x000000014199ECB0

// 0x00000001403AC830
void sub_00000001403AC830()
{
    sub_000000014199E830((Object_14199E830*)g_000000014994A560);
    sub_000000014199ECB0((Object_14199ECB0*)g_000000014994AC68);
    g_0000000149D30198 = 1;
    Callbacks_14007FB10* pLocal1 = (Callbacks_14007FB10*)sub_00000001403B12F0((Object_1403B12F0*)sub_0000000140A2E750());
    Function_14007FDA0 tLocal2;
    sub_00000001403ADEA0(&tLocal2, (void*)sub_00000001403AD3D0);
    g_0000000149D301A0 = (void*)pLocal1->Add(tLocal2);
    sub_00000001403B0000(&tLocal2);
}
