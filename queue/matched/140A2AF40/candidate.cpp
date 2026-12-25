// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A2AF40;
struct Object_140A2AF40_1;
struct Object_140A2AF40_1
{
    char _unk0x00[0x80];
    Object_140A2AF40* p80;                  // 0x80
};
struct Object_140A2AF40
{
    char _unk0x00[0x8];
    Object_140A2AF40* p08;                  // 0x08
};

void sub_0000000140A2D510(void*, void*);   // 0x0000000140A2D510
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A2AF40
void sub_0000000140A2AF40(Object_140A2AF40_1* pArg1)
{
    Object_140A2AF40* pLocal1 = pArg1->p80;
    Object_140A2AF40* pLocal2 = nullptr;
    while (pLocal1)
    {
        pLocal2 = pLocal1;
        pLocal1 = pLocal1->p08;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140A2D510(pLocal3, pLocal2);
    }
    pArg1->p80 = nullptr;
}
