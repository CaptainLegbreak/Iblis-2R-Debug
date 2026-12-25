// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B87D0;
struct Object_1419B88C0;

void sub_00000001419B87D0(Object_1419B87D0*, unsigned char);   // 0x00000001419B87D0
void sub_00000001419B88C0(Object_1419B88C0*, unsigned char);   // 0x00000001419B88C0

// 0x00000001419B89B0
void sub_00000001419B89B0(void* pArg1, unsigned char nArg2)
{
    if ((unsigned int)nArg2 < 256)
    {
        sub_00000001419B88C0((Object_1419B88C0*)pArg1, nArg2);
        return;
    }
    sub_00000001419B87D0((Object_1419B87D0*)pArg1, nArg2);
}
