// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140391BE0;
struct Object_1414229E0;
struct Object_1414229E0_1;
struct Object_1414229E0_2;
struct Object_1414229E0_3;
struct Object_1416F78C0_1;
struct UNIT;
struct Object_1414229E0_3
{
    char _unk0x00[0x18];
};
struct Object_1414229E0_2
{
    char _unk0x00[0x50];
};
struct Object_1414229E0_1
{
    void* _unk0x00[2];
};
struct Object_1414229E0
{
    char _unk0x00[0xC];
};
struct UNIT
{
    int dwUnitType;                         // 0x00
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
int sub_000000014066A710(void*);   // 0x000000014066A710
int ITEMSGetType(void*);   // 0x0000000140A42620
bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60
void sub_000000014110A4F0(void*);   // 0x000000014110A4F0
void* sub_0000000141420670(void*, void*, void*, unsigned char);   // 0x0000000141420670
void* sub_0000000141423D60(void*, void*);   // 0x0000000141423D60
void* sub_0000000141428230(void*, void*, void*);   // 0x0000000141428230
void* GetInstance();   // 0x00000001416F7130
void sub_00000001416F78C0(Object_1416F78C0_1*, int, void*, int);   // 0x00000001416F78C0

// 0x00000001414229E0
void sub_00000001414229E0(void* pArg1, UNIT** pArg2)
{
    if (D2HDGetHDRendererOn() && *pArg2 && (*pArg2)->dwUnitType == 4 && ITEMSGetType(*pArg2) == 4)
    {
        void* pLocal1;
        sub_0000000140391BE0(*pArg2, (Object_140391BE0*)(&pLocal1));
        Object_1414229E0 tLocal2;
        Object_1414229E0_1 tLocal3;
        tLocal2 = *(Object_1414229E0*)sub_0000000141420670(&tLocal3, pLocal1, nullptr, 0);
        Object_1416F78C0_1* pLocal4 = (Object_1416F78C0_1*)GetInstance();
        Object_1414229E0_2 tLocal5;
        Object_1414229E0_3 tLocal6;
        sub_0000000141423D60(&tLocal5, sub_0000000141428230(&tLocal6, pArg1, &tLocal2));
        int nLocal7 = sub_000000014066A710(g_0000000145C6B138);
        sub_00000001416F78C0(pLocal4, nLocal7, &tLocal5, 1);
        sub_000000014110A4F0(&tLocal5);
    }
}
