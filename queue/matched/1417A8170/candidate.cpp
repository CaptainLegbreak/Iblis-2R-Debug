// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417A38C0;
struct Object_1417A8170;
struct Object_1417A8170_1;
struct Object_1417A8170_1
{
    void* p00;                              // 0x00
    Object_1417A8170* p08;                  // 0x08
};
struct Object_1417A8170
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141062C60(void*, void*);   // 0x0000000141062C60
void* Shared_1404C95B0(void*);   // 0x0000000141062D10
void sub_0000000141066BA0(void*);   // 0x0000000141066BA0
void* sub_0000000141455C00(void*);   // 0x0000000141455C00
void* sub_00000001417A38C0(Object_1417A38C0*, void*, void*, void*, void*);   // 0x00000001417A38C0
void* sub_00000001417A7A70(void*);   // 0x00000001417A7A70
void* sub_00000001417A7AC0(void*);   // 0x00000001417A7AC0
void* sub_00000001417A7B20(void*);   // 0x00000001417A7B20
void sub_00000001417AFA60(void*, void*);   // 0x00000001417AFA60
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001417A8170
void* sub_00000001417A8170(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1417A38C0* pLocal1 = (Object_1417A38C0*)operator new(96);
    Object_1417A8170* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001417A7AC0(pArg5);
        void* pLocal4 = sub_0000000141455C00(pArg4);
        void* pLocal5 = sub_00000001417A7A70(pArg3);
        void* pLocal6 = sub_00000001417A7B20(pArg2);
        pLocal2 = (Object_1417A8170*)sub_00000001417A38C0(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1417A8170* pLocal7 = pLocal2;
    void* pLocal8 = &pLocal7->n10;
    Object_1417A8170_1 tLocal9;
    Shared_1404C95B0(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_00000001417AFA60(&tLocal9, pLocal8);
    sub_0000000141062C60(pArg1, &tLocal9);
    sub_0000000141066BA0(&tLocal9);
    return pArg1;
}
