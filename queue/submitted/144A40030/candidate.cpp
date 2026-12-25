// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A40030;
struct Object_144A40030_1;
struct Object_144A40030_1
{
    char _unk0x00[0x50];
};
struct Object_144A40030
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000144845460(void*, void*, void*);   // 0x0000000144845460
void sub_0000000144854A20(void*);   // 0x0000000144854A20
bool sub_0000000144A3FFB0(void*, void*, void*);   // 0x0000000144A3FFB0
void* sub_0000000144A417D0(void*, void*);   // 0x0000000144A417D0
void* sub_0000000144A41930(void*, void*);   // 0x0000000144A41930
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144A41A90(void*, void*);   // 0x0000000144A41A90
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144A41BF0(void*, void*);   // 0x0000000144A41BF0

// 0x0000000144A40030
bool sub_0000000144A40030(Object_144A40030* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_0000000144A3FFB0(pArg1, pArg2, pArg3))
    {
        Object_144A40030* pLocal1 = pArg1;
        void* pLocal2 = sub_0000000144A41A90(pLocal1, pArg2);
        Erase(sub_0000000144A41BF0(pLocal2, pArg3), pArg4);
        Object_144A40030_1 tLocal3;
        void* pLocal4 = sub_0000000144845460(&tLocal3, pArg2, pArg3);
        void* pLocal5 = &pArg1->n20;
        sub_0000000144A417D0(sub_0000000144A41930(pLocal5, pArg4), pLocal4);
        sub_0000000144854A20(&tLocal3);
        return true;
    }
    return false;
}
