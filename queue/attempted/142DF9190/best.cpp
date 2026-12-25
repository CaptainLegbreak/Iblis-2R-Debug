// The code of 0x0000000142CA0950 with other addresses and constants; the names are placeholders.
struct Buffer;
struct Object_142DF9190;
struct Object_142DF9190
{
    char _unk0x00[0x11180];
    unsigned char n28;                      // 0x11180
    char _unk0x29[0x97];
    unsigned char nE0;                      // 0xC0
};

void sub_0000000142DF7530(Buffer&);   // 0x0000000142DF7530
void sub_0000000142DF7500(Buffer&);   // 0x0000000142DF7500

// 0x0000000142DF9190
void sub_0000000142DF9190(Object_142DF9190* pArg1)
{
    sub_0000000142DF7530(*(Buffer*)(&pArg1->nE0));
    sub_0000000142DF7500(*(Buffer*)(&pArg1->n28));
}
