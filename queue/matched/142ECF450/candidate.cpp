// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ECF450;
struct Object_142ECF450_1;
struct Object_142EE5570;
struct Object_142ECF450_1
{
    char _unk0x00[0x2260];
};
struct Object_142ECF450
{
    char _unk0x00[0x18];
};

extern char g_000000014B022B80[];   // 0x000000014B022B80
void* sub_00000001413AF190();   // 0x00000001413AF190
bool sub_0000000142AB94A0();   // 0x0000000142AB94A0
void* sub_0000000142DA2610(void*, void*);   // 0x0000000142DA2610
void sub_0000000142DE2C20(void*);   // 0x0000000142DE2C20
bool sub_0000000142E0C040();   // 0x0000000142E0C040
bool sub_0000000142E0C1D0();   // 0x0000000142E0C1D0
void sub_0000000142ED4A70(void*);   // 0x0000000142ED4A70
void* sub_0000000142EE5570(Object_142EE5570*, void*, int);   // 0x0000000142EE5570
void sub_0000000142EE5B50(void*);   // 0x0000000142EE5B50
void* sub_0000000142EE5D50(void*, void*);   // 0x0000000142EE5D50
void* sub_0000000142EEEE70(void*, void*);   // 0x0000000142EEEE70

// 0x0000000142ECF450
void* sub_0000000142ECF450(void* pArg1)
{
    if (sub_0000000142E0C1D0() || sub_0000000142E0C040() || sub_0000000142AB94A0())
    {
        void* pLocal1 = sub_00000001413AF190();
        Object_142ECF450 tLocal2;
        sub_0000000142EE5D50(g_000000014B022B80, sub_0000000142DA2610(pLocal1, &tLocal2));
        sub_0000000142DE2C20(&tLocal2);
    }
    Object_142ECF450_1 tLocal3;
    sub_0000000142EE5570((Object_142EE5570*)(&tLocal3), (void*)"Stats-Environment", 2);
    sub_0000000142ED4A70(&tLocal3);
    sub_0000000142EEEE70(&tLocal3, pArg1);
    sub_0000000142EE5B50(&tLocal3);
    return pArg1;
}
