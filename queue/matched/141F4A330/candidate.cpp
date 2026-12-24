// Runs the owner's first update step, then its common refresh; always succeeds.

struct Owner_140F16580;
bool sub_0000000141F4C320(void* pThis, bool bFlag);   // 0x0000000141F4C320
void sub_0000000141BF6DB0(Owner_140F16580* pOwner);   // 0x0000000141BF6DB0

// 0x0000000141F4A330
bool sub_0000000141F4A330(Owner_140F16580* pOwner)
{
    sub_0000000141F4C320(pOwner, true);
    sub_0000000141BF6DB0(pOwner);
    return true;
}
