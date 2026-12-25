// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140725340_2;

bool sub_00000001404CE3B0(int);   // 0x00000001404CE3B0
void sub_000000014053B970(int, int, int, int, unsigned char, int);   // 0x000000014053B970
void* sub_0000000140725340(Object_140725340_2*, void*, int);   // 0x0000000140725340

// one object in the frame
struct Group_140725640_1
{
    Group_140725640_1() = default;
    Group_140725640_1(int);
    int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
};

// 0x0000000140725640
void sub_0000000140725640(void* pArg1, int nArg2, int nArg3)
{
    Group_140725640_1 tGroup1;

    sub_0000000140725340((Object_140725340_2*)pArg1, &tGroup1.nLocal1, nArg2);
    sub_000000014053B970(tGroup1.nLocal1, tGroup1.nLocal2, tGroup1.nLocal3, tGroup1.nLocal4, (unsigned char)sub_00000001404CE3B0(nArg3), 0);
}
