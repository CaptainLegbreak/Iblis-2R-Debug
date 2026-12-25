// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FDD100;
struct Object_142FDF3E0;
struct Object_142FDD100
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141AFAC90(void*);   // 0x0000000141AFAC90
bool sub_0000000142FD8C40(void*);   // 0x0000000142FD8C40
bool sub_0000000142FD8C90(void*);   // 0x0000000142FD8C90
bool sub_0000000142FDCC00(void*, void*, void*);   // 0x0000000142FDCC00
// iblis: differs its result is used here
void* sub_0000000142FDF3E0(Object_142FDF3E0**);   // 0x0000000142FDF3E0

// 0x0000000142FDD100
bool sub_0000000142FDD100(Object_142FDD100* pArg1, void* pArg2, void* pArg3)
{
    bool bLocal1;
    if (sub_0000000142FD8C40(pArg1) && sub_0000000142FD8C90(pArg1))
    {
        void* pLocal2 = sub_0000000141AFAC90(&pArg1->n10);
        void* pLocal3 = sub_0000000142FDF3E0((Object_142FDF3E0**)pArg2);
        bLocal1 = sub_0000000142FDCC00(pLocal2, pLocal3, pArg3);
    }
    else
        bLocal1 = false;
    return bLocal1;
}
