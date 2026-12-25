// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AD9E0;
struct Object_142D58F30;
struct Object_142D58F30_1;
struct Object_142D58F30_1
{
    char _unk0x00[0x40];
};
struct Object_142D58F30
{
    char _unk0x00[0x1A2];
    unsigned char n1A2;                     // 0x1A2
    unsigned char n1A3;                     // 0x1A3
};
struct Object_1413AD9E0
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001411196D0(void*);   // 0x00000001411196D0
void* sub_00000001413AD9E0(Object_1413AD9E0*);   // 0x00000001413AD9E0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void* sub_0000000142B83A00(void*);   // 0x0000000142B83A00
void* sub_0000000142B83AE0(void*);   // 0x0000000142B83AE0
void sub_0000000142FF1670(void*, void*);   // 0x0000000142FF1670

// 0x0000000142D58F30
void* sub_0000000142D58F30(Object_142D58F30_1* pArg1)
{
    Object_1413AD9E0* pLocal1 = (Object_1413AD9E0*)sub_0000000142B78350();
    void* pLocal2 = sub_0000000142B837F0(pLocal1);
    Object_142D58F30* pLocal3 = (Object_142D58F30*)sub_00000001413AD9E0(pLocal1);
    if (sub_00000001411196D0(pLocal1))
    {
        if (pLocal3->n1A2)
            pLocal2 = sub_0000000142B83AE0(pLocal1);
        else if (pLocal3->n1A3)
            pLocal2 = sub_0000000142B83A00(pLocal1);
    }
    Object_142D58F30_1 tLocal4;
    sub_0000000142FF1670(&tLocal4, pLocal2);
    *pArg1 = tLocal4;
    return pArg1;
}
