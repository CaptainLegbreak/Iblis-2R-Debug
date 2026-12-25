// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431EFC90;
struct Object_1431EFC90
{
    int n00;                            // 0x00
};

void sub_00000001431EFE00(void*, void*, int);   // 0x00000001431EFE00

// 0x00000001431EFC90
void sub_00000001431EFC90(void* pArg1, Object_1431EFC90* pArg2)
{
    unsigned char aLocal1[4];
    sub_00000001431EFE00(pArg1, aLocal1, 4);
    pArg2->n00 = (char)aLocal1[0] & 255 | (char)aLocal1[1] << 8 & 0xFF00 | (char)aLocal1[2] << 16 & 0xFF0000 | (char)aLocal1[3] << 24;
}
