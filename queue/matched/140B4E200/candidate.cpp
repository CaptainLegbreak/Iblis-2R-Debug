// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B4E200;
struct Object_140B4E200_1;
struct Object_140B4E200_2;
struct Object_140B4E200_2
{
    char _unk0x00[0x30];
    Object_140B4E200_2* p30;                // 0x30
};
struct Object_140B4E200_1
{
    char _unk0x00[0xB0];
    Object_140B4E200* pB0;                  // 0xB0
};
struct Object_140B4E200
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    Object_140B4E200_2* p58;                // 0x58
};

void sub_0000000140B50450(void*, void*);   // 0x0000000140B50450
void sub_0000000140B504E0(void*, void*);   // 0x0000000140B504E0
void Clear(void*);   // 0x0000000140B836D0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B4E200
void sub_0000000140B4E200(Object_140B4E200_1* pArg1)
{
    Object_140B4E200* pLocal1 = pArg1->pB0;
    if (!pLocal1)
        return;
    if (pLocal1->n00 & 2)
    {
        Clear(&pLocal1->n08);
        Clear(&pLocal1->n30);
    }
    if (pLocal1->p58)
    {
        Object_140B4E200_2* pLocal2 = pLocal1->p58;
        while (pLocal2)
        {
            Object_140B4E200_2* pLocal3 = pLocal2->p30;
            void* pLocal4 = sub_0000000141A00380();
            sub_0000000140B504E0(pLocal4, pLocal2);
            pLocal2 = pLocal3;
        }
    }
    void* pLocal5 = sub_0000000141A00380();
    sub_0000000140B50450(pLocal5, pLocal1);
    pArg1->pB0 = nullptr;
}
