// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_1404B3C60;
struct UNIT;
struct Object_1404B3C60
{
    void* p00;                              // 0x00
    Object_1404B3C60* p08;                  // 0x08
};
struct D2ClientStrc
{
    Object_1404B3C60* p00;                  // 0x00
};

D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x00000001404B3660
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001404B3BE0(void*);   // 0x00000001404B3BE0
void sub_0000000140601B50(void*, UNIT*, int);   // 0x0000000140601B50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140602070(void*, int, int, unsigned int);   // 0x0000000140602070
int sub_00000001406021F0(void*);   // 0x00000001406021F0
bool AllOf(void*, int);   // 0x0000000140602360
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001404B3C60
void sub_00000001404B3C60(UNIT* pArg1, int nArg2)
{
    Object_1404B3C60* pLocal1 = nullptr;
    for (Object_1404B3C60* pLocal2 = SUNIT_GetClientFromPlayer(pArg1)->p00; pLocal2; pLocal2 = pLocal1)
    {
        pLocal1 = pLocal2->p08;
        void* pLocal3 = pLocal2->p00;
        if (AllOf(pLocal3, sub_00000001404B3BE0(pArg1)))
        {
            if (nArg2 != 0 && !sub_00000001406021F0(pLocal3))
                sub_0000000140602070(pLocal3, 0, 0, 6);
            else
                sub_0000000140601B50(pLocal3, (UNIT*)pArg1, 1);
        }
    }
}
