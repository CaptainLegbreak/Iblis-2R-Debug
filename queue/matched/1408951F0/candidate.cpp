// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408954B0;
struct Object_1408957E0;
struct Widget;
struct Object_1408951F0;
struct Object_1408951F0
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_00000001408954B0(Object_1408957E0*, Object_1408954B0*);   // 0x00000001408954B0
void sub_0000000140895620(void*, void*);   // 0x0000000140895620
// iblis: differs the object is seen here through a placeholder type of this unit
void OnMessage(Widget*, void*);   // 0x00000001415B04B0

// 0x00000001408951F0
void sub_00000001408951F0(void* pArg1, Object_1408951F0* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n00))
    {
    case 5395426454304153666:
        sub_00000001408954B0((Object_1408957E0*)pArg1, (Object_1408954B0*)pArg2);
        return;
    case -3350236813041247241:
        sub_0000000140895620(pArg1, pArg2);
        return;
    default:
        OnMessage((Widget*)pArg1, pArg2);
    }
}
