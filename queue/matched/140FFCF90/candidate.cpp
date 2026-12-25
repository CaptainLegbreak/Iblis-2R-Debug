// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FFCF90;
struct Object_140FFCF90_1;
struct Object_140FFCF90_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_140FFCF90
{
    bool b00;                               // 0x00
    bool b01;                               // 0x01
    bool b02;                               // 0x02
    bool b03;                               // 0x03
};

bool sub_0000000141024490(float);   // 0x0000000141024490

// 0x0000000140FFCF90
int sub_0000000140FFCF90(Object_140FFCF90_1* pArg1)
{
    Object_140FFCF90 tLocal1;
    tLocal1.b00 = sub_0000000141024490(pArg1->f00);
    tLocal1.b01 = sub_0000000141024490(pArg1->f04);
    tLocal1.b02 = sub_0000000141024490(pArg1->f08);
    tLocal1.b03 = sub_0000000141024490(pArg1->f0C);
    return *(int*)&tLocal1;
}
