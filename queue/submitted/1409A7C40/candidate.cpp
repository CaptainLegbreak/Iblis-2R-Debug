// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1409A7C40;
struct Object_1409A7C40_1;
struct Object_1409A7C40_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x87F];
    unsigned char n890;                     // 0x890
};
struct Object_1409A7C40
{
    char sz00[260];
};

int sub_0000000140495C10(char*, char const*, ...);   // 0x0000000140495C10
void* sub_0000000143EAE7B0(void*, void*);   // 0x0000000143EAE7B0

// 0x00000001409A7C40
void sub_00000001409A7C40(Object_1409A7C40_1* pArg1)
{
    Object_1409A7C40 tLocal1 = { "" };
    switch (Byte(pArg1->n890))
    {
    case Byte(0):
        sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\tiles\\ACT1\\TOWN\\floor.dt1", "data\\global");
        break;
    case Byte(1):
        sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\tiles\\ACT2\\Town\\ground.dt1", "data\\global");
        break;
    case Byte(2):
        sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\tiles\\ACT3\\Kurast\\sets.dt1", "data\\global");
        break;
    default:
        return;
    }
    sub_0000000143EAE7B0(&pArg1->n10, &tLocal1);
}
