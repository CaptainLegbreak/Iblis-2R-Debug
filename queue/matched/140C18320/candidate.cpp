// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiParamStrc;
struct UNIT;
struct D2AiParamStrc
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
int sub_0000000140914E60(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E60
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C18320
void sub_0000000140C18320(UNIT* pArg1, D2AiParamStrc* pArg2)
{
    int nLocal1 = pArg2->n18;
    if (nLocal1 != 0)
    {
        void* pLocal2 = sub_0000000140912C50(pArg1, 0x4000);
        if (!pLocal2)
        {
            pLocal2 = sub_0000000140914660(0x4004, 0, 1, UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 237));
            if (!pLocal2)
                return;
            sub_0000000140911120(pArg1, pLocal2, 1);
        }
        sub_0000000140914E60(UnitGetGameVersion((UNIT const*)pArg1), pLocal2, 67, nLocal1, 0);
        UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 247);
    }
}
