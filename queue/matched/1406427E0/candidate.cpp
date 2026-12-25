// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406427E0;
struct Object_1406427E0_1;
struct Object_1406427E0_2;
struct Object_140646410;
struct Object_140646EC0_1;
struct Object_1406427E0_2
{
    char _unk0x00[0x13A];
    unsigned char n13A;                     // 0x13A
};
struct Object_1406427E0_1
{
    void* _unk0x00[1];
    Object_1406427E0_2* p08;                // 0x08
    void* _unk0x10[3];
};
struct Object_1406427E0
{
    unsigned char n00;                      // 0x00
};
struct Object_140646410
{
    char _unk0x00[0x108];
};

void* sub_0000000140479BC0(void*);   // 0x0000000140479BC0
void* sub_0000000140480FC0(void*);   // 0x0000000140480FC0
void* sub_00000001406405F0(void*, void*);   // 0x00000001406405F0
bool sub_00000001406408C0(void*, void*);   // 0x00000001406408C0
void* sub_0000000140641D70(void*);   // 0x0000000140641D70
bool sub_00000001406426E0();   // 0x00000001406426E0
bool sub_00000001406463B0(void*);   // 0x00000001406463B0
bool sub_0000000140646410(Object_140646410*);   // 0x0000000140646410
void* sub_0000000140646A90(void*);   // 0x0000000140646A90
void* sub_0000000140646EC0(Object_140646EC0_1*);   // 0x0000000140646EC0

// 0x00000001406427E0
bool sub_00000001406427E0(Object_1406427E0* pArg1, void* pArg2)
{
    if (!pArg2)
        return true;
    if (!sub_00000001406426E0())
        return true;
    void* pLocal1 = sub_0000000140641D70(&pArg1->n00);
    if (!sub_0000000140480FC0(sub_0000000140479BC0(pLocal1)))
        return true;
    Object_1406427E0_1 tLocal2;
    sub_00000001406405F0(&tLocal2, pArg2);
    if (tLocal2.p08->n13A)
        return true;
    unsigned char nLocal3 = 0;
    Object_140646EC0_1* pLocal4 = (Object_140646EC0_1*)sub_0000000140479BC0(pLocal1);
    Object_140646410* pLocal5 = (Object_140646410*)sub_0000000140646A90(pLocal4);
    for (Object_140646410* pLocal6 = (Object_140646410*)sub_0000000140646EC0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_140646410* pLocal7 = pLocal5;
        if (!sub_00000001406463B0(pLocal7))
            continue;
        if (nLocal3 && !sub_0000000140646410(pLocal7))
            continue;
        bool bLocal8 = sub_00000001406408C0(pLocal7, &tLocal2);
        unsigned char* pLocal9 = (unsigned char*)(&bLocal8);
        if (*pLocal9)
        {
            if (sub_0000000140646410(pLocal7))
                return true;
            else
                nLocal3 = 1;
        }
    }
    return !nLocal3;
}
