// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404B9B10;
#pragma pack(push, 1)
struct Object_1404B9B10
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
};
#pragma pack(pop)

extern unsigned short g_0000000149D5F8CC;   // 0x0000000149D5F8CC
void* sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs the caller takes 8 bytes
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B9B10
void sub_00000001404B9B10(Object_1404B9B10* pArg1)
{
    pArg1 || (_wassert(L"cmd", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xC94), 0);
    if (pArg1->n01 == 3 && sub_00000001404B9350())
    {
        g_0000000149D5F8CC = pArg1->n01;
    }
}
