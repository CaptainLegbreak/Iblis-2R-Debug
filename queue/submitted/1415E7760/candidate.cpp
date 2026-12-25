// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415E7760;
struct Object_1415E7760_1;
struct Object_1415E7760_1
{
    char _unk0x00[0x28];
};
struct Object_1415E7760
{
    char _unk0x00[0x488];
    Object_1415E7760_1 at488[1];            // 0x488
    char _unk0x4B0[0x78];
    int n528;                               // 0x528
};

extern char g_0000000145FA682F[];   // 0x0000000145FA682F
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001415E8760(void*, int, void*);   // 0x00000001415E8760

// 0x00000001415E7760
void sub_00000001415E7760(Object_1415E7760* pArg1, void* pArg2)
{
    if (sub_00000001403975D0(pArg2))
    {
        sub_00000001415E8760(pArg1->at488, 4, g_0000000145FA682F);
        pArg1->n528 = 0;
        return;
    }
    Erase(&pArg1->at488[0], pArg2);
    pArg1->n528 = 1;
}
