// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E2A40;
struct Object_143417A80;
struct Object_143417BE0;
struct Object_1433E2A40
{
    char _unk0x00[0x20];
    Object_143417BE0* p20;                  // 0x20
    void* p28;                              // 0x28
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void* sub_0000000143417A80(void*, Object_143417A80*, unsigned char, char, int*);   // 0x0000000143417A80
void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0
void* sub_0000000143418510(void*);   // 0x0000000143418510
void sub_0000000143418570(void*, void*);   // 0x0000000143418570
// iblis: differs the function keeps parameters of other sizes

// 0x00000001433E2A40
void* sub_00000001433E2A40(Object_1433E2A40* pArg1, Object_143417BE0* pArg2, int* pArg3)
{
    if (sub_00000001433DF1F0(*pArg3))
        return pArg1;
    if (!pArg2)
    {
        *pArg3 = 1;
        return pArg1;
    }
    if ((unsigned long long)sub_0000000143417BE0(pArg1->p20) != (unsigned long long)sub_0000000143417BE0(pArg2))
    {
        *pArg3 = 1;
        return pArg1;
    }
    void* pLocal1 = sub_0000000143418510(pArg1->p20);
    pArg1->p20 = (Object_143417BE0*)sub_0000000143417A80(pArg1->p20, (Object_143417A80*)pArg2, 0, 1, pArg3);
    if (sub_00000001433DF1F0(*pArg3))
        return pArg1;
    sub_0000000143418570(pArg1->p20, pLocal1);
    if (pArg1->p28)
    {
        pLocal1 = sub_0000000143418510(pArg1->p28);
        pArg1->p28 = sub_0000000143417A80(pArg1->p28, (Object_143417A80*)pArg2, 0, 1, pArg3);
        if (sub_00000001433DF1F0(*pArg3))
            return pArg1;
        sub_0000000143418570(pArg1->p28, pLocal1);
    }
    return pArg1;
}
