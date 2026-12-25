// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct DynamicLODSystem;
struct Object_142CC32F0;
struct Object_142CC32F0
{
    char _unk0x00[0x140838];
    unsigned char n140838;                  // 0x140838
    unsigned char n140839;                  // 0x140839
};
struct DynamicLODSystem
{
    void Update();   // 0x000000014314A5C0
};

void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_00000001419F5090();   // 0x00000001419F5090
void sub_0000000142B94E20(void*, int);   // 0x0000000142B94E20
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000142CC2A60(void*);   // 0x0000000142CC2A60
bool sub_0000000142CC32F0(Object_142CC32F0*);   // 0x0000000142CC32F0

// 0x0000000142B952C0
void sub_0000000142B952C0(Object_142CC32F0* pArg1)
{
    if (sub_00000001419F5090())
    {
        if (pArg1->n140838 && pArg1->n140839)
            sub_0000000142B94E20(pArg1, 1011);
        else if (!sub_0000000142CC2A60(pArg1) && pArg1->n140838)
            sub_0000000142B94E20(pArg1, 960);
        else if (pArg1->n140839)
            sub_0000000142B94E20(pArg1, 51);
    }
    if (Byte(sub_0000000142CC32F0(pArg1)) <= Byte(2) && pArg1->n140838)
        sub_0000000142B94E20(pArg1, 960);
    ((DynamicLODSystem*)sub_00000001416F7360(GetInstance()))->Update();
}
