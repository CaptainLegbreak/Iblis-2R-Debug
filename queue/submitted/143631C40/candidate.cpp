// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143631C40;
struct Object_143633B70;
struct Object_143633B70_1;
struct Object_143631C40
{
    void* _unk0x00[10];
};
struct Object_143633B70
{
    char _unk0x00[0x48];
};

void* sub_00000001436308C0(void*, void*, void*, void*, unsigned char);   // 0x00000001436308C0
void* sub_0000000143631300(void*);   // 0x0000000143631300
void* sub_0000000143632A80(void*, void*);   // 0x0000000143632A80
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001436333E0(void*);   // 0x00000001436333E0
void* sub_0000000143633B70(Object_143633B70*, Object_143633B70_1*);   // 0x0000000143633B70

// 0x0000000143631C40
void sub_0000000143631C40(Object_143633B70* pArg1, Object_143633B70* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_143631C40 tLocal1;
        sub_0000000143632A80(&tLocal1, sub_0000000143631300(pArg2));
        sub_0000000143633B70(pArg2, (Object_143633B70_1*)sub_0000000143631300(pArg1));
        sub_00000001436308C0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000143631300(&tLocal1), nArg3);
        sub_00000001436333E0(&tLocal1);
    }
}
