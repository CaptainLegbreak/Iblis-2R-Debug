// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1403B6ED0;
struct Object_1403B6ED0_1;
struct Object_1403B6ED0
{
    void* p00;                          // 0x00
};
struct Object_1403B6ED0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_00000001403B4EA0(void*);   // 0x00000001403B4EA0
void* sub_00000001403B7560(void*);   // 0x00000001403B7560

// 0x00000001403B6ED0
void* sub_00000001403B6ED0(Object_1403B6ED0_1* pArg1, void* pArg2, void* pArg3)
{
    ((void (*)(void*, void*))((Object_1403B6ED0*)sub_00000001403B7560(&pArg1->n08))->p00)(pArg2, sub_00000001403B4EA0(pArg3));
    return pArg2;
}
