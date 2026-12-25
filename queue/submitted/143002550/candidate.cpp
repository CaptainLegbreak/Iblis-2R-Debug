// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143002550;
struct Object_143002550_1;
struct Object_143002550_2;
struct Object_143002550_2
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_143002550_1
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0xAB];
};
struct Object_143002550
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

bool sub_000000014119CCF0(void*, void*);   // 0x000000014119CCF0
void* sub_0000000143005520(void*);   // 0x0000000143005520
void* sub_00000001430055A0(void*);   // 0x00000001430055A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143002550
void* sub_0000000143002550(Object_143002550* pArg1, Object_143002550_2* pArg2, unsigned char nArg3)
{
    void* pLocal1 = &pArg1->n30;
    Object_143002550_1* pLocal2 = (Object_143002550_1*)sub_0000000143005520(pLocal1);
    for (Object_143002550_1* pLocal3 = (Object_143002550_1*)sub_00000001430055A0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143002550_1* pLocal4 = pLocal2;
        if (sub_000000014119CCF0(&pLocal4->n1C, pArg2))
            return pLocal4;
    }
    if (nArg3)
        LogWrite((char const*)"Animation", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp", 519, (char const*)"Additive layer '%s' doesn't exist.", &pArg2->n04);
    return nullptr;
}
