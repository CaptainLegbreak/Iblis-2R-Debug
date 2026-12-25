// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050BD80;
struct Object_1405FCCB0;
struct UNIT;
#pragma pack(push, 1)
struct Object_1405FCCB0
{
    char _unk0x00[0x3];
    int n03;                                // 0x03
    unsigned char n07;                      // 0x07
};
#pragma pack(pop)

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014050B020(void*);   // 0x000000014050B020
void* sub_000000014050B190(int);   // 0x000000014050B190
int sub_000000014050BD80(Object_14050BD80*);   // 0x000000014050BD80
void sub_00000001405FE5F0(void*, void*);   // 0x00000001405FE5F0
void* sub_0000000140600430(void*, void*);   // 0x0000000140600430
void* sub_0000000140600460(void*, void*);   // 0x0000000140600460
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_000000014063BE40(int, int, int);   // 0x000000014063BE40
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x00000001405FCCB0
int sub_00000001405FCCB0(Object_1405FCCB0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14050BD80* pLocal1 = (Object_14050BD80*)sub_000000014050B190(pArg1->n03);
    UNIT* pLocal2 = UnitGetControl(sub_0000000140367E00());
    int nLocal3 = 0;
    if (pLocal1)
    {
        void* pLocal4 = sub_000000014050B020(pLocal1);
        sub_00000001405FE5F0(pArg3, &pLocal4);
    }
    switch (pArg1->n07)
    {
    case 1:
        sub_0000000140600460(pArg2, sub_0000000140F44550(0x277A));
        break;
    case 2:
        sub_0000000140600460(pArg2, sub_0000000140F44550(0x277B));
        break;
    case 3:
        nLocal3 = 1;
        sub_0000000140600460(pArg2, (void*)"%s");
        sub_0000000140600430(pArg2, sub_0000000140F44550(0xFBA));
        sub_0000000140601530(16, nullptr, 0, 0, 0);
        break;
    case 4:
        nLocal3 = 1;
        sub_0000000140600460(pArg2, (void*)"%s");
        sub_0000000140600430(pArg2, sub_0000000140F44550(0xFBB));
        break;
    case 5:
        sub_0000000140600460(pArg2, (void*)"%s");
        sub_0000000140600430(pArg2, sub_0000000140F44550(0xFBC));
        break;
    case 6:
        sub_0000000140600460(pArg2, (void*)"%s");
        sub_0000000140600430(pArg2, sub_0000000140F44550(0xFBD));
        break;
    case 7:
        sub_0000000140600460(pArg2, (void*)"%s");
        sub_0000000140600430(pArg2, sub_0000000140F44550(0xFBE));
        break;
    case 8:
        sub_0000000140600460(pArg2, sub_0000000140F44550(0xFBF));
        sub_0000000140600430(pArg2, (void*)"%s");
        break;
    case 9:
        sub_0000000140600460(pArg2, (void*)"%s");
        sub_0000000140600430(pArg2, sub_0000000140F44550(0xFC0));
        break;
    case 10:
        sub_0000000140600460(pArg2, sub_0000000140F44550(0x277C));
        break;
    case 11:
        sub_0000000140600460(pArg2, sub_0000000140F44550(0x277D));
    }
    int nLocal5;
    int nLocal6;
    if (nLocal3 == 0 && pLocal2 && (nLocal6 = sub_000000014050BD80(pLocal1), (nLocal5 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x92E), sub_000000014063BE40(nLocal5, nLocal6, 4))))
        return 0;
    return 1;
}
