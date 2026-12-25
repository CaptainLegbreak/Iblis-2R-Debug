// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143632170;
struct Object_143632170
{
    void* _unk0x00[10];
};

void* sub_0000000143631300(void*);   // 0x0000000143631300
void* sub_0000000143632A80(void*, void*);   // 0x0000000143632A80
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001436333E0(void*);   // 0x00000001436333E0
void* sub_0000000143633B70(void*, void*);   // 0x0000000143633B70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143632170
void sub_0000000143632170(void* pArg1, void* pArg2)
{
    Object_143632170 tLocal1;
    sub_0000000143632A80(&tLocal1, sub_0000000143631300(pArg1));
    sub_0000000143633B70(pArg1, sub_0000000143631300(pArg2));
    sub_0000000143633B70(pArg2, sub_0000000143631300(&tLocal1));
    sub_00000001436333E0(&tLocal1);
}
