// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449C1B80;
struct Object_1449C1B80_1;
struct Object_1449C1B80_2;
struct Object_1449C1B80_2
{
    char _unk0x00[0x8];
};
struct Object_1449C1B80_1
{
    char _unk0x00[0x8];
};
struct Object_1449C1B80
{
    void* _unk0x00[2];
};

void* sub_0000000143C7A510(void*, void*);   // 0x0000000143C7A510
void* sub_00000001449BBB20(void*);   // 0x00000001449BBB20

// 0x00000001449C1B80
void sub_00000001449C1B80(Object_1449C1B80_1* pArg1, Object_1449C1B80_2* pArg2)
{
    Object_1449C1B80 tLocal1;
    sub_0000000143C7A510(&tLocal1, sub_00000001449BBB20(pArg1));
    *pArg1 = *(Object_1449C1B80_1*)sub_00000001449BBB20(pArg2);
    *pArg2 = *(Object_1449C1B80_2*)sub_00000001449BBB20(&tLocal1);
}
