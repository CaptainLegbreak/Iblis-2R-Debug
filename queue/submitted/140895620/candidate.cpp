// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408957E0;
struct Widget;
struct Object_140895620;
struct Object_140895620
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000140895690(Widget*);   // 0x0000000140895690
void sub_00000001408957E0(Object_1408957E0*);   // 0x00000001408957E0

// 0x0000000140895620
void sub_0000000140895620(void* pArg1, Object_140895620* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 2852870473855560048:
        sub_0000000140895690((Widget*)pArg1);
        return;
    case -762910897824896205:
        sub_00000001408957E0((Object_1408957E0*)pArg1);
    }
}
