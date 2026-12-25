// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1415B20E0)(void*, void*);
struct Object_1415B20E0;
struct Object_1415B20E0
{
    char _unk0x00[0x10];
    Fn_1415B20E0 p10;                       // 0x10
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
int sub_0000000140421A40(void*);   // 0x0000000140421A40
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001415A73B0(void*);   // 0x00000001415A73B0
bool sub_00000001415B4680(void*, void*);   // 0x00000001415B4680

// 0x00000001415B20E0
void* sub_00000001415B20E0(void* pArg1)
{
    int nLocal1 = 0;
    Object_1415B20E0** pLocal2 = (Object_1415B20E0**)sub_00000001415A73B0((void*)"ESOUND");
    if (sub_00000001415B4680(pLocal2, sub_000000014033DC20(pArg1)))
    {
        Fn_1415B20E0 pLocal3 = (*pLocal2)->p10;
        void* pLocal4 = sub_000000014033DC20(pArg1);
        nLocal1 = pLocal3(pLocal2, pLocal4);
    }
    else if (!sub_00000001403975D0(pArg1))
        nLocal1 = sub_0000000140421A40(sub_000000014033DC20(pArg1));
    return sub_0000000140601530(nLocal1, nullptr, 0, 0, 0);
}
