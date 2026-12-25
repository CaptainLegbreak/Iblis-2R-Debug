// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419998B0;
struct Object_1419998D0;
struct Object_1419D3540;
struct Object_1419D3540_1;
struct Object_1419D3540_1
{
    void* _unk0x00[3];
};
struct Object_1419D3540
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140476AE0(void*, void*);   // 0x0000000140476AE0
bool sub_0000000141999800(void*);   // 0x0000000141999800
bool sub_00000001419998B0(Object_1419998B0*);   // 0x00000001419998B0
bool sub_00000001419998D0(Object_1419998D0*);   // 0x00000001419998D0
void sub_0000000141999CF0(void*, void*, unsigned char);   // 0x0000000141999CF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419D3540
unsigned char sub_00000001419D3540(Object_1419D3540* pArg1, Object_1419998D0* pArg2)
{
    if (sub_0000000141999800(pArg2) && !sub_00000001419998D0(pArg2) && !sub_00000001419998B0((Object_1419998B0*)pArg2))
    {
        unsigned char nLocal1 = pArg1->n18;
        Object_1419D3540_1 tLocal2;
        Object_1419D3540_1* pLocal3 = &tLocal2;
        void* pLocal4 = sub_0000000140476AE0(pLocal3, &pArg1->n00);
        sub_0000000141999CF0(pArg2, pLocal4, nLocal1);
        return 1;
    }
    return 0;
}
