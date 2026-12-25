// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FE5D90;
struct Object_140FE5D90
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140FE5150(bool*, unsigned char*);   // 0x0000000140FE5150

// 0x0000000140FE5D90
void* sub_0000000140FE5D90(Object_140FE5D90* pArg1, void* pArg2)
{
    pArg1->n00 = 0;
    sub_0000000140FE5150((bool*)pArg1, (unsigned char*)pArg2);
    return pArg1;
}
