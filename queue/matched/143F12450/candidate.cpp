// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EDCC90;
struct Widget;
struct Object_143F12450;
struct Object_143F12450
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000143EDCC90(Widget*, Object_143EDCC90*);   // 0x0000000143EDCC90
void sub_0000000143F12BC0(void*, void*);   // 0x0000000143F12BC0

// 0x0000000143F12450
void sub_0000000143F12450(void* pArg1, Object_143F12450* pArg2)
{
    switch ((long long)sub_0000000140699710(&pArg2->n00))
    {
    case 5768450802892028220:
        sub_0000000143F12BC0(pArg1, pArg2);
        return;
    default:
        sub_0000000143EDCC90((Widget*)pArg1, (Object_143EDCC90*)pArg2);
    }
}
