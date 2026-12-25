// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F6C60;
#pragma pack(push, 1)
struct Object_1404F6C60
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    unsigned short n07;                     // 0x07
    unsigned char n09;                      // 0x09
};
#pragma pack(pop)

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409D4EB0(void*, int, int, int, void*, int);   // 0x00000001409D4EB0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404F6C60
void sub_00000001404F6C60(Object_1404F6C60* pArg1)
{
    Object_1404F6C60* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n03;
    unsigned short nLocal3 = pLocal1->n07;
    void* pLocal4 = sub_000000014039C750(nLocal2, pLocal1->n01);
    if (!pLocal4)
        return;
    sub_00000001409D4EB0(pLocal4, nLocal3, pLocal1->n09, pLocal1->n02, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xAF2);
}
