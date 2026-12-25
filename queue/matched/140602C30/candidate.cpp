// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_0000000140421570();   // 0x0000000140421570
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_00000001406C0130(int, int);   // 0x00000001406C0130

// 0x0000000140602C30
void* sub_0000000140602C30()
{
    if (!((unsigned int)sub_0000000140421570() % 3))
    {
        int nLocal1 = sub_00000001406C0130(0, 0x12EA);
        return sub_0000000140601530(nLocal1, 0, 0, 0, 0);
    }
}
