// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E4B0;
struct Object_14041E610;
struct Object_140536EA0;
struct Object_140536EA0_1;
struct Object_140536EA0_2;
struct Object_140536EA0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    void* _unk0x10[1];
};
struct Object_140536EA0_1
{
    float f00;                          // 0x00
};
struct Object_140536EA0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};

extern char g_0000000149DC72C8[];   // 0x0000000149DC72C8
// iblis: differs only its bytes are used here
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
int sub_000000014041E670(void*);   // 0x000000014041E670
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080

// 0x0000000140536EA0
void* sub_0000000140536EA0(Object_140536EA0_2* pArg1)
{
    float fLocal1 = (float)sub_000000014041E610((Object_14041E610*)g_0000000149DC72C8);
    float fLocal2 = (float)sub_000000014041E520(g_0000000149DC72C8);
    Object_140536EA0 tLocal3;
    tLocal3.f08 = ((Object_140536EA0_1*)sub_0000000140539080(&pArg1->n00, &fLocal2, &fLocal1))->f00;
    tLocal3.f00 = (float)sub_000000014041E4B0((Object_14041E4B0*)g_0000000149DC72C8);
    tLocal3.f04 = (float)sub_000000014041E670(g_0000000149DC72C8);
    tLocal3.f0C = ((Object_140536EA0_1*)sub_0000000140539080(&pArg1->n04, &tLocal3.f04, &tLocal3))->f00;
    return (void*)(*(long long*)((char*)&tLocal3 + 8));
}
