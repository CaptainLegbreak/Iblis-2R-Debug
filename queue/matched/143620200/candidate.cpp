// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143620200;
struct Object_143620200_1;
struct Object_143620200
{
    unsigned char n00;                  // 0x00
};
struct Object_143620200_1
{
    unsigned char n00;                  // 0x00
};

bool sub_000000014361DD90(void*, void*);   // 0x000000014361DD90

// 0x0000000143620200
bool sub_0000000143620200(Object_143620200* pArg1, Object_143620200_1* pArg2)
{
    return !sub_000000014361DD90(&pArg1->n00, &pArg2->n00);
}
