// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AC900;
struct Object_1435AC900_1;
struct Object_1435AC900_2;
struct Object_1435AE380;
struct Object_1435AC900_2
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};
struct Object_1435AC900_1
{
    void* _unk0x00[2];
};
struct Object_1435AC900
{
    char _unk0x00[0x10];
};

bool sub_000000014357A330(int);   // 0x000000014357A330
// iblis: differs its result is read at the size this caller uses
void* sub_00000001435AE380(Object_1435AE380*, Object_1435AE380*);   // 0x00000001435AE380
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001435F1FD0(void*, void*, void*);   // 0x00000001435F1FD0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001435AC900
void sub_00000001435AC900(Object_1435AC900_2* pArg1, void* pArg2, void* pArg3)
{
    Object_1435AC900 tLocal1;
    Object_1435AC900_1 tLocal2;
    tLocal1 = *(Object_1435AC900*)sub_00000001435AE380((Object_1435AE380*)(&tLocal2), (Object_1435AE380*)pArg2);
    int nLocal3 = sub_00000001435F1FD0(pArg1->pD0, &tLocal1, pArg3);
    sub_000000014357A330(nLocal3);
}
