// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143529E60;
struct Object_143529E60
{
    int n00;                            // 0x00
};


// 0x0000000143529E60
void sub_0000000143529E60(Object_143529E60* pArg1, void* pArg2)
{
    pArg1->n00 = ((unsigned char*)pArg2)[0] << 24 | ((unsigned char*)pArg2)[1] << 16 | ((unsigned char*)pArg2)[2] << 8 | ((unsigned char*)pArg2)[3];
}
