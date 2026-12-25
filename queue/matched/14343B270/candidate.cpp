// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17


void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
int sub_000000014343B4D0(void*, void*, int, int);   // 0x000000014343B4D0

// 0x000000014343B270
bool sub_000000014343B270(void* pArg1, void* pArg2)
{
    return sub_000000014343B4D0(pArg1, sub_00000001433DDCB0(pArg2), Length(pArg2), 1) == Length(pArg2) ? true : false;
}
