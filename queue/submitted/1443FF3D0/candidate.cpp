// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443FF3D0;
struct Object_1443FF3D0_1;
struct Object_1443FF3D0_2;
struct Object_1443FF3D0_3;
struct Object_1443FF3D0_4;
struct Object_1443FF3D0_5;
struct Object_1443FF3D0_6;
struct Object_1443FF3D0_7;
struct Object_1443FF3D0_6
{
    char _unk0x00[0x10];
};
struct Object_1443FF3D0_7
{
    Object_1443FF3D0_6 t00;                 // 0x00
};
struct Object_1443FF3D0_5
{
    Object_1443FF3D0_6 t00;                 // 0x00
};
struct Object_1443FF3D0_4
{
    char _unk0x00[0x20];
    Object_1443FF3D0_5 at20[1];             // 0x20
    char _unk0x30[0x50];
};
struct Object_1443FF3D0_2
{
    char _unk0x00[0x10];
};
struct Object_1443FF3D0_3
{
    Object_1443FF3D0_2 t00;                 // 0x00
};
struct Object_1443FF3D0_1
{
    Object_1443FF3D0_2 t00;                 // 0x00
    char _unk0x10[0x2060];
};
struct Object_1443FF3D0
{
    char _unk0x00[0x2018];
    Object_1443FF3D0_1 at2018[1];           // 0x2018
    char _unk0x4088[0x20C8];
    Object_1443FF3D0_4 at6150[1];           // 0x6150
    char _unk0x61D0[0x128];
    void** p62F8;                           // 0x62F8
};

int sub_00000001443F0C40(void*);   // 0x00000001443F0C40

// 0x00000001443FF3D0
void sub_00000001443FF3D0(Object_1443FF3D0* pArg1, Object_1443FF3D0_3* pArg2, Object_1443FF3D0_7* pArg3)
{
    void* pLocal1 = pArg1->p62F8[0];
    (&pArg1->at2018[0])->t00 = pArg2->t00;
    (&(&pArg1->at6150[0])->at20[0])->t00 = (&pArg3[0])->t00;
    if (sub_00000001443F0C40(pLocal1))
        (&(&pArg1->at6150[0])->at20[1])->t00 = (&pArg3[1])->t00;
}
