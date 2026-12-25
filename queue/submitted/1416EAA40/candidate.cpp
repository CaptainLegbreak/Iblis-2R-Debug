// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416EAA40;
struct Object_1416EAA40
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

int sub_00000001416EA940(int, int, int);   // 0x00000001416EA940

// 0x00000001416EAA40
int sub_00000001416EAA40(Object_1416EAA40* pArg1)
{
    return sub_00000001416EA940((int)(pArg1->f00 * 255.0f), (int)(pArg1->f04 * 255.0f), (int)(pArg1->f08 * 255.0f));
}
