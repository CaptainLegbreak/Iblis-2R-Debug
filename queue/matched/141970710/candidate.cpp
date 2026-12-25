// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141970710;
struct Object_141970710_1;
struct Object_141970710
{
    char _unk0x00[0x158];
    unsigned char n158;                 // 0x158
};
struct Object_141970710_1
{
    char _unk0x00[0x158];
    unsigned char n158;                 // 0x158
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001419707C0(void*);   // 0x00000001419707C0
void* sub_0000000141970CA0(void*);   // 0x0000000141970CA0
void sub_00000001419716F0(void*, void*);   // 0x00000001419716F0

// 0x0000000141970710
void* sub_0000000141970710(Object_141970710_1* pArg1, void* pArg2, Object_141970710* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_141970710*)(&pArg3->n158), pArg1 = (Object_141970710_1*)(&pArg1->n158))
    {
        void* pLocal1 = sub_0000000140335550((void*)344, sub_00000001419707C0(pArg3));
        void* pLocal2 = sub_0000000141970CA0(pArg1);
        sub_00000001419716F0(pLocal1, pLocal2);
    }
    return pArg3;
}
