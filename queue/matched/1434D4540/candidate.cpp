// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434D4540;
struct Object_1434D4540_1;
struct Object_1434D4540
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1434D4540_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void sub_00000001434D44E0(void*, void*, void*);   // 0x00000001434D44E0
void* sub_00000001434D7FB0(void*);   // 0x00000001434D7FB0

// 0x00000001434D4540
void* sub_00000001434D4540(Object_1434D4540* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    sub_00000001434D44E0(&pArg1->n08, sub_0000000140472AD0(pArg3), &((Object_1434D4540_1*)sub_00000001434D7FB0(pArg4))->n00);
    return pArg1;
}
