// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001401FA903(short);   // 0x00000001401FA903
unsigned short sub_00000001401FA913();   // 0x00000001401FA913

// 0x0000000144482660
int sub_0000000144482660()
{
    int nLocal1 = sub_00000001401FA913();
    sub_00000001401FA903((unsigned short)(nLocal1 & 0xFFFFFCFF | 512));
    return nLocal1;
}
