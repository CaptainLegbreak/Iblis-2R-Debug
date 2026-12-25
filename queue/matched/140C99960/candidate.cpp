// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

int sub_00000001409F4AB0(void*);   // 0x00000001409F4AB0
int sub_00000001409F8700(UNIT*);   // 0x00000001409F8700
void sub_0000000140C82790(D2ClientStrc*, UNIT*);   // 0x0000000140C82790

// 0x0000000140C99960
void sub_0000000140C99960(void* pArg1, void* pArg2)
{
    if (sub_00000001409F8700((UNIT*)pArg1) && !sub_00000001409F4AB0(pArg1))
    {
        sub_0000000140C82790((D2ClientStrc*)pArg2, (UNIT*)pArg1);
    }
}
