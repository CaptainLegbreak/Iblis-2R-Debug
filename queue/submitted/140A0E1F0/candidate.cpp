// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0E1F0;
struct Object_140A24CD0_1;
struct Object_140A0E1F0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x280];
};

extern char g_0000000149E91848[];   // 0x0000000149E91848
void sub_0000000140A0E1A0();   // 0x0000000140A0E1A0
bool sub_0000000140A1C220(void*);   // 0x0000000140A1C220
void* sub_0000000140A1C260(void*);   // 0x0000000140A1C260
void* sub_0000000140A246D0(void*);   // 0x0000000140A246D0
void* sub_0000000140A24CD0(Object_140A24CD0_1*);   // 0x0000000140A24CD0

// 0x0000000140A0E1F0
void sub_0000000140A0E1F0(int nArg1, int nArg2)
{
    if (sub_0000000140A1C220(g_0000000149E91848))
    {
        Object_140A24CD0_1* pLocal1 = (Object_140A24CD0_1*)sub_0000000140A1C260(g_0000000149E91848);
        Object_140A0E1F0* pLocal2 = (Object_140A0E1F0*)sub_0000000140A246D0(pLocal1);
        for (Object_140A0E1F0* pLocal3 = (Object_140A0E1F0*)sub_0000000140A24CD0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
        {
            Object_140A0E1F0* pLocal4 = pLocal2;
            pLocal4->n10 = nArg1;
            pLocal4->n14 = nArg2;
        }
        sub_0000000140A0E1A0();
    }
}
