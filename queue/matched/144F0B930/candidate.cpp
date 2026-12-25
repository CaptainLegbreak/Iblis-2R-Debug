// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F0E020;
struct Object_144F0B930;
struct Object_144F0B930
{
    char _unk0x00[0x228];
    unsigned char n228;                 // 0x228
};

void sub_0000000144F0B990(void*);   // 0x0000000144F0B990
int sub_0000000144F0E020(Object_144F0E020*);   // 0x0000000144F0E020

// 0x0000000144F0B930
bool sub_0000000144F0B930(Object_144F0B930* pArg1)
{
    switch (sub_0000000144F0E020((Object_144F0E020*)(&pArg1->n228)))
    {
    case 0:
        return false;
    case 1:
        sub_0000000144F0B990(pArg1);
        return false;
    case 2:
    default:
        return true;
    }
}
