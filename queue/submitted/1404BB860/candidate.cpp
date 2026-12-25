// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs the caller takes 8 bytes
bool sub_00000001404BB350(unsigned char);   // 0x00000001404BB350
void sub_00000001404BD0C0();   // 0x00000001404BD0C0
void sub_00000001404BDA00(unsigned char);   // 0x00000001404BDA00

// 0x00000001404BB860
bool sub_00000001404BB860(unsigned char nArg1)
{
    if (!sub_00000001404B9350())
    {
        sub_00000001404BD0C0();
        return false;
    }
    sub_00000001404BDA00(nArg1);
    return sub_00000001404BB350(nArg1);
}
