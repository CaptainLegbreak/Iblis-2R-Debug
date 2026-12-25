// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403841B0;
struct Object_140F46FD0;
struct Object_140F46FD0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                  // 0x08
};

void* sub_00000001403841B0(Object_1403841B0*);   // 0x00000001403841B0

// 0x0000000140F46FD0
void* sub_0000000140F46FD0(Object_140F46FD0* pArg1)
{
    pArg1->n00 = 0;
    sub_00000001403841B0((Object_1403841B0*)(&pArg1->n08));
    return pArg1;
}
