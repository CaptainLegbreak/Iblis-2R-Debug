// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14114F330;
struct UNIT;
struct Object_14114F330
{
    void* _unk0x00[2];
};

extern char g_000000014AA56900[];   // 0x000000014AA56900
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000141154690(void*, void*, int);   // 0x0000000141154690
int sub_0000000141154760(void*);   // 0x0000000141154760
int sub_00000001411548A0(void*, short);   // 0x00000001411548A0
void* sub_00000001412B1F80(void*, void*);   // 0x00000001412B1F80
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50
int sub_00000001413883A0(int);   // 0x00000001413883A0

// 0x000000014114F330
void sub_000000014114F330(void* pArg1, void* pArg2, UNIT* pArg3, int nArg4, unsigned short nArg5)
{
    int nLocal1 = sub_00000001413883A0(0);
    if (!UnitGetType(pArg3))
        nLocal1 = sub_0000000141154760(pArg3);
    else
        nLocal1 = sub_00000001411548A0(pArg3, nArg5);
    nLocal1 &= nArg4;
    Object_14114F330 tLocal2;
    Object_14114F330* pLocal3 = &tLocal2;
    sub_0000000141154690(sub_00000001412B1F80(pLocal3, pArg2), g_000000014AA56900, nLocal1);
    sub_00000001412C7B50(pArg2);
}
