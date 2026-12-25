// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140741A80;
struct Object_140741A80
{
    char _unk0x00[0x28];
};
struct sub_00000001415FBD30_Object
{
    char _unk0x00[0xC20];
    Object_140741A80 atC20[1];              // 0xC20
};

void* sub_0000000140744820(void*, void*);   // 0x0000000140744820
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001415D9E10(sub_00000001415FBD30_Object*);   // 0x00000001415D9E10

// 0x0000000140741A80
void sub_0000000140741A80(sub_00000001415FBD30_Object* pArg1, int nArg2)
{
    sub_0000000140744820(pArg1, &pArg1->atC20[nArg2]);
    sub_00000001415D9E10(pArg1);
}
