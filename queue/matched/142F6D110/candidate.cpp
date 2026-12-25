// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F6D110;
struct Object_142F6D110
{
    void* p00;                          // 0x00
};

void sub_0000000142F6D550(void*, void*, void*, unsigned char);   // 0x0000000142F6D550

// 0x0000000142F6D110
void* sub_0000000142F6D110(Object_142F6D110* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    sub_0000000142F6D550(pLocal1, pArg2, pArg3, 0);
    return pArg2;
}
