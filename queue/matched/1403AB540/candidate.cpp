// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403AB540;
struct Object_1403AB540_1;
struct Object_1403AB540
{
    unsigned char n00;                  // 0x00
};
struct Object_1403AB540_1
{
    Object_1403AB540* p00;              // 0x00
};

bool sub_00000001403AC3B0(void*);   // 0x00000001403AC3B0

// 0x00000001403AB540
bool sub_00000001403AB540(Object_1403AB540_1* pArg1)
{
    return !sub_00000001403AC3B0(&pArg1->p00->n00);
}
