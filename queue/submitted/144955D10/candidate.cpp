// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144956670_1;
struct Object_1449693A0;
struct Object_144955D10;
struct Object_144955D10_1;
struct Object_1449693A0
{
    Object_1449693A0(void*&&, void*&&, void*, void*, void*, void*);   // 0x00000001449693A0
    Object_1449693A0(const Object_1449693A0&);
    void* _unk0x00[14];
};
struct Object_144955D10
{
    long long _unk0x00[5];
};
struct Object_144955D10_1
{
    long long _unk0x00[5];
};

extern char g_0000000149003FF7[];   // 0x0000000149003FF7
void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_0000000144956670(Object_144956670_1*, int*, void*, void*, void*);   // 0x0000000144956670
void sub_000000014495CC10(void*, Object_1449693A0);   // 0x000000014495CC10
// iblis: differs an object is passed by value
void sub_00000001449767C0(void*);   // 0x00000001449767C0
void* sub_0000000144989820(void*);   // 0x0000000144989820
void* sub_0000000144989C10(void*);   // 0x0000000144989C10
void* sub_0000000144989D30(void*);   // 0x0000000144989D30
void sub_000000014498BB60(void*, void*);   // 0x000000014498BB60
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4B4E0(void*, void*);   // 0x0000000144B4B4E0
void sub_0000000144DB7F10(void*);   // 0x0000000144DB7F10
void sub_0000000144DB7F60(void*);   // 0x0000000144DB7F60
void sub_0000000144DC2600(int, void*, void*, void*);   // 0x0000000144DC2600

// 0x0000000144955D10
void sub_0000000144955D10(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_144955D10 tLocal1;
    sub_0000000144DB7F10(&tLocal1);
    void* pLocal2 = sub_0000000144989820(&tLocal1);
    sub_0000000144B4B4E0(pLocal2, pArg2);
    void* pLocal3 = sub_0000000144989D30(&tLocal1);
    void* pLocal4 = sub_0000000144989C10(pLocal3);
    sub_0000000144B4B4E0(pLocal4, pArg4);
    sub_000000014498BB60(pLocal3, pArg5);
    Object_144955D10_1 tLocal5;
    sub_000000014495CC10(&tLocal5, Object_1449693A0((void*)((void*)sub_0000000144956670), +pArg1, g_0000000149003FF7, (void*)"", &tLocal1, sub_0000000144817620(pArg6)));
    sub_0000000144DC2600(sub_0000000144A13080(pArg1), pArg3, &tLocal1, &tLocal5);
    sub_00000001449767C0(&tLocal5);
    sub_0000000144DB7F60(&tLocal1);
}
