// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BE9FC0;
struct Object_140BE9FC0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

int sub_00000001409D51D0(void*);   // 0x00000001409D51D0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480

// 0x0000000140BE9FC0
void sub_0000000140BE9FC0(void* pArg1, Object_140BE9FC0* pArg2)
{
    void* pLocal1 = sub_00000001409F6420(pArg1);
    if (pLocal1)
    {
        pArg2->n0C = sub_00000001409D51D0(pLocal1);
        pArg2->n04 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x5FB);
    }
    else
    {
        pArg2->n0C = -1;
        pArg2->n04 = 0;
    }
    pLocal1 = sub_00000001409F6480(pArg1);
    if (pLocal1)
    {
        pArg2->n08 = sub_00000001409D51D0(pLocal1);
        pArg2->n00 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x607);
        return;
    }
    pArg2->n08 = -1;
    pArg2->n00 = 0;
}
