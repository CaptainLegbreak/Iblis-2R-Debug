// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F147A0;
struct Object_140F147A0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
int sub_0000000140E08BE0(void*, void*, unsigned short);   // 0x0000000140E08BE0

// 0x0000000140F147A0
bool ACT1Intro_ActiveFilterCallback(Object_140F147A0* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (sub_00000001409A5180(sub_0000000140BC9360(pArg1->p08, pArg3), 1, 0) == 1)
    {
        return false;
    }
    if (nArg2 == 148 && !sub_0000000140E08BE0(pArg3, pArg1->p08, (unsigned short)nArg2))
    {
        return true;
    }
    return false;
}
