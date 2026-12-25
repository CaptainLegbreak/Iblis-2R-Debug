// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410A4BD0;
struct Object_1410A4BD0_1;
struct Object_1410A4BD0_2;
struct Object_1410E76A0;
struct Object_1410E76A0_Arg2;
struct Object_1410E76A0_Arg2
{
    char _unk0x00[0x18];
};
struct Object_1410A4BD0_2
{
    void* _unk0x00[3];
};
struct Object_1410A4BD0_1
{
    void* _unk0x00[3];
};
struct Object_1410A4BD0
{
    void* _unk0x00[5];
};

void sub_00000001410E76A0(Object_1410E76A0*, Object_1410E76A0_Arg2);   // 0x00000001410E76A0
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_00000001410FFAF0(void*, void*);   // 0x00000001410FFAF0
void* sub_00000001411019F0(void*, void*, void*, void*);   // 0x00000001411019F0
void* GetInstance();   // 0x00000001416F7130
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0

// 0x00000001410A4BD0
bool sub_00000001410A4BD0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001416F73F0(GetInstance());
    bool bLocal2 = false;
    Object_1410A4BD0 tLocal3;
    Object_1410E76A0* pLocal4 = (Object_1410E76A0*)sub_00000001410FFAF0(pLocal1, &tLocal3);
    Object_1410A4BD0_1 tLocal5;
    Object_1410A4BD0_2 tLocal6;
    tLocal6 = *(Object_1410A4BD0_2*)sub_00000001411019F0(&tLocal5, &pLocal1, &bLocal2, pArg2);
    sub_00000001410E76A0(pLocal4, *(Object_1410E76A0_Arg2*)(&tLocal6));
    return bLocal2;
}
