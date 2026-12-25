// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AA1D90;
struct Object_144AA1D90
{
    void* _unk0x00[5];
};

int sub_0000000144AA3130(void*, void*);   // 0x0000000144AA3130
void* sub_0000000144AA31B0(void*, void*, void*, void*);   // 0x0000000144AA31B0
void* sub_0000000144AA3360(void*, void*);   // 0x0000000144AA3360
bool sub_0000000144AA3430(void*, void*);   // 0x0000000144AA3430
void* sub_0000000144AA4350(void*, void*);   // 0x0000000144AA4350
void* sub_0000000144AA43A0(void*, void*);   // 0x0000000144AA43A0

// 0x0000000144AA1D90
bool sub_0000000144AA1D90(void* pArg1, void* pArg2, int* pArg3)
{
    Object_144AA1D90 tLocal1;
    Object_144AA1D90* pLocal2 = &tLocal1;
    void* pLocal3 = sub_0000000144AA3360(pLocal2, pArg2);
    void* pLocal4;
    void* pLocal5 = *(void**)sub_0000000144AA43A0(pArg1, &pLocal4);
    void* pLocal6 = pLocal5;
    void* pLocal7;
    void* pLocal8 = *(void**)sub_0000000144AA4350(pArg1, &pLocal7);
    void* pLocal9 = pLocal8;
    void* pLocal10;
    sub_0000000144AA31B0(&pLocal10, pLocal9, pLocal6, pLocal3);
    void* pLocal11;
    if (sub_0000000144AA3430(&pLocal10, sub_0000000144AA43A0(pArg1, &pLocal11)))
    {
        void* pLocal12 = pLocal10;
        void* pLocal13;
        void* pLocal14 = *(void**)sub_0000000144AA4350(pArg1, &pLocal13);
        *pArg3 = sub_0000000144AA3130(pLocal14, pLocal12);
        return true;
    }
    return false;
}
