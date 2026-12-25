// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void sub_0000000140AF80A0(UNIT*, void*);   // 0x0000000140AF80A0
void* sub_0000000140AF8170(UNIT*);   // 0x0000000140AF8170
void* sub_0000000140B1A4F0(void*);   // 0x0000000140B1A4F0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B19B20
void sub_0000000140B19B20(void* pArg1)
{
    if (sub_0000000140AF8170((UNIT*)pArg1))
    {
        return;
    }
    void* pLocal1 = sub_0000000140B1A4F0(sub_0000000141A00380());
    sub_0000000140AF80A0((UNIT*)pArg1, pLocal1);
}
