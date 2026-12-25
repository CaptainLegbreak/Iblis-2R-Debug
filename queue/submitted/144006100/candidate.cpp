// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140699A10;
struct Object_14169F850;
struct Object_144006100;
struct Object_144006100_1;
struct Object_144006100_1
{
    char _unk0x00[0x10];
};
struct Object_144006100
{
    char _unk0x00[0x80];
};
struct Buffer
{
    char _unk0x00[0x30];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140699A10(Object_140699A10*, void*);   // 0x0000000140699A10
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0
void* sub_000000014169F850(Object_14169F850*, void*);   // 0x000000014169F850
float sub_00000001419818F0(void*);   // 0x00000001419818F0
void* sub_000000014400AD20(void*);   // 0x000000014400AD20

// 0x0000000144006100
void sub_0000000144006100(void* pArg1)
{
    Object_14169F850* pLocal1 = (Object_14169F850*)sub_000000014169D6C0(pArg1, (void*)"GameVersionDropdown");
    Object_140699A10* pLocal2 = (Object_140699A10*)sub_00000001406A2C30(pArg1, (void*)"GameVersionInfoButton");
    if (!pLocal1 || !pLocal2)
        return;
    Buffer tLocal3;
    sub_000000014169F850(pLocal1, &tLocal3);
    Buffer* pLocal4 = &tLocal3;
    Object_144006100 tLocal5;
    sub_000000014400AD20(&tLocal5);
    void* pLocal6 = sub_000000014033DC20(pLocal4);
    Object_144006100_1 tLocal7;
    Object_144006100_1* pLocal8 = &tLocal7;
    void* pLocal9 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal8, (void*)"CharacterGameVersionTooltip"));
    sub_00000001404109E0(&tLocal5, pLocal9, pLocal6);
    sub_0000000140699A10(pLocal2, &tLocal5);
    sub_00000001419818F0(&tLocal5);
    FreeBuffer(tLocal3);
}
