// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_1404AFFC0;
struct UNIT;
struct Unit_1400EE480;
struct Object_1404AFFC0
{
    void* p00;                              // 0x00
    Object_1404AFFC0* p08;                  // 0x08
};
struct D2ClientStrc
{
    Object_1404AFFC0* p00;                  // 0x00
};

int sub_00000001404215C0(int);   // 0x00000001404215C0
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x00000001404B3660
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140601B50(void*, Unit_1400EE480*, int);   // 0x0000000140601B50
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140601CF0(void*);   // 0x0000000140601CF0

// 0x00000001404AFFC0
void sub_00000001404AFFC0(UNIT* pArg1)
{
    Object_1404AFFC0* pLocal1 = nullptr;
    for (Object_1404AFFC0* pLocal2 = SUNIT_GetClientFromPlayer(pArg1)->p00; pLocal2; pLocal2 = pLocal1)
    {
        pLocal1 = pLocal2->p08;
        void* pLocal3 = pLocal2->p00;
        int nLocal4 = sub_0000000140601CF0(pLocal3);
        if (sub_00000001404215C0(nLocal4))
            sub_0000000140601B50(pLocal3, (Unit_1400EE480*)pArg1, 0);
    }
}
