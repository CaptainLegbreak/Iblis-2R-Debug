// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;
struct D2ClientStrc;

void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409FC4B0(UNIT*, void*);   // 0x00000001409FC4B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
void sub_0000000140C82C40(D2ClientStrc*, UNIT*);   // 0x0000000140C82C40
// iblis: differs the types here are placeholders, and the code is the same
void* ClientGetPlayerName(void*);   // 0x0000000140C831A0
void sub_0000000140C98D00(UNIT*, D2SeedStrc*);   // 0x0000000140C98D00
void sub_0000000140C99860(UNIT*, void*);   // 0x0000000140C99860

// 0x0000000140BD38E0
void PLRSAVE_AttachPlayerToClient(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140C82C40((D2ClientStrc*)pArg3, (UNIT*)pArg2);
    sub_0000000140C99860((UNIT*)pArg2, pArg3);
    sub_00000001409FC4B0((UNIT*)pArg2, ClientGetPlayerName(pArg3));
    sub_0000000140C98D00((UNIT*)pArg2, (D2SeedStrc*)sub_0000000140BA5230(pArg1));
    UNITS_ChangeAnimMode((UNIT*)pArg2, 1);
}
