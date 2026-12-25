// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451E9080;
struct Object_1451E9080_1;
struct Object_1451E9080_1
{
    void* p00;                              // 0x00
    Object_1451E9080* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_1451E9080
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001451E5940(void*, void*, void*, void*);   // 0x00000001451E5940
void* sub_00000001451E8CE0(void*);   // 0x00000001451E8CE0
void* sub_00000001451E8D20(void*);   // 0x00000001451E8D20
void* sub_00000001451EB070(void*, void*);   // 0x00000001451EB070
void* sub_00000001451EB0E0(void*);   // 0x00000001451EB0E0
void sub_00000001451ED080(void*);   // 0x00000001451ED080
void sub_00000001451F9960(void*, void*);   // 0x00000001451F9960

// 0x00000001451E9080
void* sub_00000001451E9080(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(216);
    Object_1451E9080* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001451E8D20(pArg4);
        void* pLocal4 = sub_00000001451E8CE0(pArg3);
        void* pLocal5 = sub_0000000140F7EAB0(pArg2);
        pLocal2 = (Object_1451E9080*)sub_00000001451E5940(pLocal1, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1451E9080* pLocal6 = pLocal2;
    void* pLocal7 = &pLocal6->n10;
    Object_1451E9080_1 tLocal8;
    sub_00000001451EB0E0(&tLocal8);
    tLocal8.p00 = pLocal7;
    tLocal8.p08 = pLocal6;
    sub_00000001451F9960(&tLocal8, pLocal7);
    sub_00000001451EB070(pArg1, &tLocal8);
    sub_00000001451ED080(&tLocal8);
    return pArg1;
}
