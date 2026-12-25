// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ED4040;
struct Object_142ED4040
{
    void* _unk0x00[3];
};

extern char g_000000014B022B80[];   // 0x000000014B022B80
void* sub_00000001413AF190();   // 0x00000001413AF190
bool sub_0000000142AB94A0();   // 0x0000000142AB94A0
void* sub_0000000142DA2610(void*, void*);   // 0x0000000142DA2610
void sub_0000000142DE2C20(void*);   // 0x0000000142DE2C20
bool sub_0000000142E0C040();   // 0x0000000142E0C040
bool sub_0000000142E0C1D0();   // 0x0000000142E0C1D0
void sub_0000000142ECEC10();   // 0x0000000142ECEC10
void sub_0000000142ECF530();   // 0x0000000142ECF530
void sub_0000000142ECFB20();   // 0x0000000142ECFB20
void sub_0000000142ED2250(unsigned char);   // 0x0000000142ED2250
void* sub_0000000142EE5D50(void*, void*);   // 0x0000000142EE5D50

// 0x0000000142ED4040
void sub_0000000142ED4040()
{
    if (sub_0000000142E0C1D0() || sub_0000000142E0C040() || sub_0000000142AB94A0())
    {
        void* pLocal1 = sub_00000001413AF190();
        Object_142ED4040 tLocal2;
        sub_0000000142EE5D50(g_000000014B022B80, sub_0000000142DA2610(pLocal1, &tLocal2));
        sub_0000000142DE2C20(&tLocal2);
    }
    sub_0000000142ECEC10();
    sub_0000000142ECF530();
    sub_0000000142ECFB20();
    sub_0000000142ED2250(0);
}
