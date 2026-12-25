// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142959980;
struct Object_142959980
{
    char _unk0x00[0x180];
    int n180;                               // 0x180
};

void* sub_000000014298C300();   // 0x000000014298C300
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_0000000142997410(void*);   // 0x0000000142997410

// 0x0000000142959980
void sub_0000000142959980(void* pArg1)
{
    Object_142959980* pLocal1 = (Object_142959980*)sub_000000014298C300();
    sub_00000001429968F0(0.0f);
    ++pLocal1->n180;
    sub_0000000142997410(pArg1 ? pArg1 : (void*)"#TreePush");
}
