// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145214B90;
struct Object_145214B90_1;
struct Object_145214B90_2;
struct Object_145214B90
{
    Object_145214B90_1* p00;            // 0x00
};
struct Object_145214B90_1
{
    char _unk0x00[0x48];
    Object_145214B90_2* p48;            // 0x48
};
struct Object_145214B90_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_0000000143C60060(int, int);   // 0x0000000143C60060

// 0x0000000145214B90
void sub_0000000145214B90(Object_145214B90* pArg1)
{
    void* pLocal1 = &pArg1->p00->p48;
    ((void (*)(void*, void*, void*))pArg1->p00->p48->p10)(pLocal1, sub_0000000143C60060(6, 9), (void*)"[INTERNAL] Failed to start session with D2R-Services [Connection Failed]");
}
