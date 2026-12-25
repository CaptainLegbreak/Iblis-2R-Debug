// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EDCC90;
struct Widget;
struct Object_143ECD770;
struct Object_143ECD770
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000143ECE0D0(void*, void*);   // 0x0000000143ECE0D0
void sub_0000000143ECE520(void*);   // 0x0000000143ECE520
void sub_0000000143EDCC90(Widget*, Object_143EDCC90*);   // 0x0000000143EDCC90

// 0x0000000143ECD770
void sub_0000000143ECD770(void* pArg1, Object_143ECD770* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case -7191983171731521299:
        sub_0000000143ECE0D0(pArg1, ((Object_140F86460*)pArg2)->sub_0000000140F86460());
        return;
    case 4351850441633869483:
        sub_0000000143ECE520(pArg1);
        return;
    default:
        sub_0000000143EDCC90((Widget*)pArg1, (Object_143EDCC90*)pArg2);
    }
}
