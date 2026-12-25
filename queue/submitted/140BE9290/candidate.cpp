// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct UNIT;

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_00000001409142A0(void*);   // 0x00000001409142A0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409D2070(void*, int);   // 0x00000001409D2070
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409E8340(UNIT*, int);   // 0x00000001409E8340
void sub_0000000140C82AE0(void*, void*);   // 0x0000000140C82AE0
// iblis: differs this caller does not show the class behind the pointer
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140C9BBE0(D2GameStrc*, UNIT*);   // 0x0000000140C9BBE0

// 0x0000000140BE9290
void sub_0000000140BE9290(D2GameStrc* pArg1, UNIT* pArg2)
{
    STATLIST_SetUnitStat(pArg2, 6, 0, 0);
    sub_00000001409142A0(pArg2);
    sub_00000001409D2070(pArg2, 0);
    D2ClientStrc* pLocal1 = UnitGetClient(pArg2);
    sub_0000000140C82AE0(pLocal1, nullptr);
    sub_00000001409E8340(pArg2, 1);
    EVENT_DeleteEvent(pArg1, pArg2, 8, 0);
    EVENT_DeleteEvent(pArg1, pArg2, 9, 0);
    sub_0000000140C9BBE0(pArg1, pArg2);
}
