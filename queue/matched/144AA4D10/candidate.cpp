// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AA4D10;
struct Object_144AA4D10_1;
struct Object_144AA4D10_2;
struct Object_144AA4D10_2
{
    void* _unk0x00[3];
};
struct Object_144AA4D10_1
{
    void* _unk0x00[3];
};
struct Object_144AA4D10
{
    void* _unk0x00[3];
};

void* sub_0000000144AA5020(void*, void*);   // 0x0000000144AA5020
void* sub_0000000144AA5480(void*, void*);   // 0x0000000144AA5480
bool sub_0000000144AA5800(void*, void*);   // 0x0000000144AA5800
void* sub_0000000144AA58A0(void*, void*);   // 0x0000000144AA58A0
void* sub_0000000144AA6260(void*, void*);   // 0x0000000144AA6260
void* sub_0000000144AA6340(void*, void*, void*);   // 0x0000000144AA6340
void sub_0000000144C51740(void*, void*);   // 0x0000000144C51740

// 0x0000000144AA4D10
unsigned char sub_0000000144AA4D10(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    Object_144AA4D10 tLocal2;
    Object_144AA4D10_1 tLocal3;
    tLocal3 = *(Object_144AA4D10_1*)sub_0000000144AA6340(pLocal1, &tLocal2, pArg2);
    void* pLocal4 = pArg1;
    Object_144AA4D10_2 tLocal5;
    if (sub_0000000144AA5800(&tLocal3, sub_0000000144AA6260(pLocal4, &tLocal5)))
        return 0;
    void* pLocal6;
    void* pLocal7 = sub_0000000144AA5480(&pLocal6, pArg3);
    void* pLocal8 = pArg1;
    void* pLocal9 = sub_0000000144AA58A0(pLocal8, pArg2);
    void* pLocal10 = sub_0000000144AA5020(pLocal9, pLocal7);
    if (pLocal10)
    {
        sub_0000000144C51740(pLocal10, pArg3);
        return 1;
    }
    return 0;
}
