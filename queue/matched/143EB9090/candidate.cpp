// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143EB9090)(void*);
struct Object_143EB9620;
struct Object_143EB9620_1;
struct Object_143EB9620
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x34];
    Fn_143EB9090 p40;                       // 0x40
};
struct Object_143EB9620_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};

void* sub_0000000141A00380();   // 0x0000000141A00380
void sub_0000000143EB9490(void*, void*);   // 0x0000000143EB9490
void* sub_0000000143EB9500(void*);   // 0x0000000143EB9500
void sub_0000000143EB9620(Object_143EB9620*, Object_143EB9620_1*);   // 0x0000000143EB9620
void sub_0000000143EB99E0(void*, void*);   // 0x0000000143EB99E0

// 0x0000000143EB9090
void sub_0000000143EB9090(Object_143EB9620* pArg1, Object_143EB9620_1* pArg2)
{
    if (pArg1->n08 == 0)
        return;
    if (!pArg2)
        pArg2 = (Object_143EB9620_1*)sub_0000000143EB9500(pArg1);
    else
        sub_0000000143EB9620(pArg1, pArg2);
    if (pArg2)
    {
        pArg1->n04 -= pArg2->n08;
        if (pArg2->p10)
            pArg1->p40(pArg2);
        if (pArg2->p00)
        {
            void* pLocal1 = sub_0000000141A00380();
            void* pLocal2 = pArg2->p00;
            sub_0000000143EB99E0(pLocal1, pLocal2);
            pArg2->p00 = nullptr;
            pArg2->n08 = 0;
            pArg2->p10 = nullptr;
        }
        sub_0000000143EB9490(pArg1, pArg2);
    }
    --pArg1->n08;
}
