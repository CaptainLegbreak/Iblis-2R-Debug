// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413AF100;
struct Object_1413AF100_1;
struct Object_1413AF100_2;
struct Object_1413AF100_1;
struct Object_1413AF100
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1413AF100_1
{
    void* _unk0x00[2];
};
struct Object_1413AF100_2
{
    void* _unk0x00[2];
};

void* sub_000000014101A6E0(void*, void*, void*);   // 0x000000014101A6E0
void* sub_00000001412A3C20(short*, void*);   // 0x00000001412A3C20

// one object in the frame
struct Group_1413AF100_1
{
    float fLocal1;
    float fLocal2;
};

// 0x00000001413AF100
void* sub_00000001413AF100(void* pArg1, Object_1413AF100* pArg2)
{
    Group_1413AF100_1 tGroup1;
    tGroup1.fLocal1 = pArg2->f00;
    tGroup1.fLocal2 = pArg2->f04;
    Object_1413AF100_1 tLocal5;
    Object_1413AF100_2 tLocal3;
    tLocal5 = *(Object_1413AF100_1*)sub_000000014101A6E0(&tLocal3, &tGroup1.fLocal1, (void*)(&tGroup1 + 1));
    sub_00000001412A3C20((short*)pArg1, &tLocal5);
    return pArg1;
}
