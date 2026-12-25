// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433AB200;
struct Object_1433AB200
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
};

void sub_0000000143373060(void*, int, int, int, int, void*);   // 0x0000000143373060

// 0x00000001433AB200
void sub_00000001433AB200(Object_1433AB200* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    sub_0000000143373060(&pArg1->nF8, nArg2, nArg3, nArg4, nArg5, pArg6);
}
