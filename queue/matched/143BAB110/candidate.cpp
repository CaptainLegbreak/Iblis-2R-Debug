// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B93EF0;
struct stbi__context;
struct Object_143BAB110;
struct Object_143BAB110_1;
struct Object_143BAB110
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x18];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    unsigned char n34;                  // 0x34
};
struct Object_143BAB110_1
{
    int n00;                            // 0x00
};

extern char g_0000000148417113[];   // 0x0000000148417113
extern void* g_000000014B12A3D0;   // 0x000000014B12A3D0
int sub_0000000143B98930(void*);   // 0x0000000143B98930
bool sub_0000000143B99D20(Object_143B93EF0*);   // 0x0000000143B99D20
int stbi__get16le(stbi__context*);   // 0x0000000143B9A140
void stbi__gif_parse_colortable(void*, void*, int, int);   // 0x0000000143BAB010
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x0000000143BAB110
int sub_0000000143BAB110(void* pArg1, Object_143BAB110* pArg2, Object_143BAB110_1* pArg3, int nArg4)
{
    if (sub_0000000143B99D20((Object_143B93EF0*)pArg1) != 71 || sub_0000000143B99D20((Object_143B93EF0*)pArg1) != 73 || sub_0000000143B99D20((Object_143B93EF0*)pArg1) != 70 || sub_0000000143B99D20((Object_143B93EF0*)pArg1) != 56)
    {
        return sub_0000000143B98930((void*)"not GIF");
    }
    unsigned char nLocal1 = (unsigned char)sub_0000000143B99D20((Object_143B93EF0*)pArg1);
    if (nLocal1 != 55 && nLocal1 != 57)
    {
        return sub_0000000143B98930((void*)"not GIF");
    }
    if (sub_0000000143B99D20((Object_143B93EF0*)pArg1) != 97)
    {
        return sub_0000000143B98930((void*)"not GIF");
    }
    g_000000014B12A3D0 = g_0000000148417113;
    pArg2->n00 = stbi__get16le((stbi__context*)pArg1);
    pArg2->n04 = stbi__get16le((stbi__context*)pArg1);
    pArg2->n20 = sub_0000000143B99D20((Object_143B93EF0*)pArg1);
    pArg2->n24 = sub_0000000143B99D20((Object_143B93EF0*)pArg1);
    pArg2->n28 = sub_0000000143B99D20((Object_143B93EF0*)pArg1);
    pArg2->n2C = -1;
    if (pArg3)
    {
        pArg3->n00 = 4;
    }
    if (nArg4)
    {
        return 1;
    }
    if (pArg2->n20 & 128)
    {
        stbi__gif_parse_colortable(pArg1, &pArg2->n34, 2 << (pArg2->n20 & 7), -1);
    }
    return 1;
}
