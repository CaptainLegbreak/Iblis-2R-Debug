// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437091B0;
struct Object_1437091B0_1;
struct Object_1437091B0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1437091B0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001436F0730();   // 0x00000001436F0730
// iblis: differs the result is used here
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void* sub_0000000143709A50(void*, void*);   // 0x0000000143709A50

// 0x00000001437091B0
void sub_00000001437091B0(void* pArg1, char nArg2, void* pArg3)
{
    if (nArg2 < 0 || nArg2 >= 8)
    {
        return;
    }
    void* pLocal1 = pArg1;
    ((Object_1437091B0*)sub_0000000143709A50(pLocal1, (void*)(long long)nArg2))->p10 = pArg3;
    sub_00000001436F0FF0(sub_00000001436F0730(), 41, &((Object_1437091B0_1*)(long long)nArg2)->n00, 0, 0, 0);
}
