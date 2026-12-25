// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EA7F00;
struct Object_142EA7F00_1;
struct Object_142EA7F00_2;
struct Object_142EA7F00_1;
struct Object_142EA7F00
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_142EA7F00_1
{
    void* _unk0x00[2];
};
struct Object_142EA7F00_2
{
    void* _unk0x00[2];
};

float sub_0000000140535100(float);   // 0x0000000140535100
float sub_00000001405EF1F0(float);   // 0x00000001405EF1F0
void* sub_000000014101A6E0(void*, void*, void*);   // 0x000000014101A6E0
void* sub_00000001412A3C20(short*, void*);   // 0x00000001412A3C20

// one object in the frame
struct Group_142EA7F00_1
{
    float fLocal1;
    float fLocal2;
};

// 0x0000000142EA7F00
void* sub_0000000142EA7F00(void* pArg1, Object_142EA7F00* pArg2)
{
    Group_142EA7F00_1 tGroup1;
    tGroup1.fLocal1 = sub_00000001405EF1F0(sub_0000000140535100(pArg2->f00) * 0.5f);
    tGroup1.fLocal2 = sub_00000001405EF1F0(sub_0000000140535100(pArg2->f04) * 0.5f);
    Object_142EA7F00_1 tLocal5;
    Object_142EA7F00_2 tLocal3;
    tLocal5 = *(Object_142EA7F00_1*)sub_000000014101A6E0(&tLocal3, &tGroup1.fLocal1, (void*)(&tGroup1 + 1));
    sub_00000001412A3C20((short*)pArg1, &tLocal5);
    return pArg1;
}
