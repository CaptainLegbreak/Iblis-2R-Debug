// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AA5070;
struct Object_144AA5070
{
    void* _unk0x00[2];
};

bool sub_00000001449776B0(void*, void*);   // 0x00000001449776B0
void* sub_0000000144983150(void*, void*);   // 0x0000000144983150
void* sub_0000000144984490(void*, void*);   // 0x0000000144984490
int sub_0000000144AA53A0(void*, void*);   // 0x0000000144AA53A0
void* sub_0000000144AA53E0(void*, void*, void*, void*);   // 0x0000000144AA53E0

// 0x0000000144AA5070
unsigned char sub_0000000144AA5070(void* pArg1, void** pArg2, int* pArg3)
{
    void* pLocal1 = *pArg2;
    void* pLocal2 = pLocal1;
    void* pLocal3;
    void* pLocal4 = *(void**)sub_0000000144984490(pArg1, &pLocal3);
    void* pLocal5 = pLocal4;
    void* pLocal6;
    void* pLocal7 = *(void**)sub_0000000144983150(pArg1, &pLocal6);
    void* pLocal8 = pLocal7;
    void* pLocal9;
    sub_0000000144AA53E0(&pLocal9, pLocal8, pLocal5, pLocal2);
    void* pLocal10;
    if (sub_00000001449776B0(&pLocal9, sub_0000000144984490(pArg1, &pLocal10)))
    {
        void* pLocal11 = pLocal9;
        Object_144AA5070 tLocal12;
        void* pLocal13 = *(void**)sub_0000000144983150(pArg1, &tLocal12);
        *pArg3 = sub_0000000144AA53A0(pLocal13, pLocal11);
        return 1;
    }
    return 0;
}
