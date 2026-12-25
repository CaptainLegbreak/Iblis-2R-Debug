// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DD4D90;
struct Object_140DD4D90
{
    int n00;                            // 0x00
};

void sub_0000000140DD5090(void*, void*, int);   // 0x0000000140DD5090

// 0x0000000140DD4D90
void sub_0000000140DD4D90(void* pArg1, void* pArg2, Object_140DD4D90* pArg3, unsigned char nArg4)
{
    sub_0000000140DD5090(pArg1, (void*)((char*)pArg2 - (char*)pArg1), pArg3->n00);
}
