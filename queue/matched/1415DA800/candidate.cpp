// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_1415E6740;
struct Widget;
struct Object_1415DA800;
struct Object_1415DA800
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_00000001415DBF90(D2UIWidgetStrc*, Object_1415E6740*);   // 0x00000001415DBF90
void sub_00000001415E6740(Widget*, Object_1415E6740*);   // 0x00000001415E6740

// 0x00000001415DA800
void sub_00000001415DA800(void* pArg1, Object_1415DA800* pArg2)
{
    switch ((long long)sub_0000000140699710(&pArg2->n00))
    {
    case 5395426454304153666:
        sub_00000001415DBF90((D2UIWidgetStrc*)pArg1, (Object_1415E6740*)pArg2);
        return;
    default:
        sub_00000001415E6740((Widget*)pArg1, (Object_1415E6740*)pArg2);
    }
}
