// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038FF10;
struct Object_140FB3E10;
struct Widget;
struct Object_140FB3820;
struct Object_140FB3820
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000140FB3B80(void*, void*);   // 0x0000000140FB3B80
void sub_0000000140FB3E10(Object_14038FF10*, Object_140FB3E10*);   // 0x0000000140FB3E10
void OnMessage(Widget*, void*);   // 0x00000001415B04B0

// 0x0000000140FB3820
void sub_0000000140FB3820(void* pArg1, Object_140FB3820* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n00))
    {
    case 5812544161381890547:
        sub_0000000140FB3B80(pArg1, pArg2);
        return;
    case -3384796059857240667:
        sub_0000000140FB3E10((Object_14038FF10*)pArg1, (Object_140FB3E10*)pArg2);
        return;
    default:
        OnMessage((Widget*)pArg1, pArg2);
    }
}
