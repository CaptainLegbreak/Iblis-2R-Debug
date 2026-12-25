// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403DDA60;
struct Object_1403DDA60_1;
struct Object_1403DDA60
{
    unsigned char n00;                  // 0x00
};
struct Object_1403DDA60_1
{
    Object_1403DDA60* p00;              // 0x00
};


// 0x00000001403DDA60
char Peek_1403DDA60(Object_1403DDA60_1* pArg1)
{
    return (char)pArg1->p00->n00;
}
