// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AE240;
struct Object_142AA2F60;
struct Object_142AA2F60
{
    char _unk0x00[0xB8];
};
struct Object_1413AE240
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001410932A0(void*);   // 0x00000001410932A0
void* sub_00000001411AC250(void*, void*, void*, int, void*);   // 0x00000001411AC250
void* sub_00000001413AE240(Object_1413AE240*);   // 0x00000001413AE240
void* sub_0000000142AAED30(void*);   // 0x0000000142AAED30
void* sub_0000000142AB19E0(void*);   // 0x0000000142AB19E0
void sub_0000000142AB47C0(void*, void*);   // 0x0000000142AB47C0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x0000000142AA2F60
unsigned char sub_0000000142AA2F60(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg3;
    Object_142AA2F60* pLocal2 = (Object_142AA2F60*)sub_0000000142AAED30(pLocal1);
    for (Object_142AA2F60* pLocal3 = (Object_142AA2F60*)sub_0000000142AB19E0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142AA2F60* pLocal4 = pLocal2;
        void* pLocal5 = pArg4;
        void* pLocal6 = sub_00000001413AE240((Object_1413AE240*)sub_0000000142B78350());
        void* pLocal7 = sub_000000014033DC20(pLocal4);
        void* pLocal8;
        sub_0000000142AB47C0(pLocal5, sub_00000001411AC250(pLocal6, &pLocal8, pLocal7, 1, nullptr));
        sub_00000001410932A0(&pLocal8);
    }
    return 1;
}
