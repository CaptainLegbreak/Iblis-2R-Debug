// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143525090;
struct Object_143525090
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143527740(void*);   // 0x0000000143527740

// 0x0000000143525090
void sub_0000000143525090(void* pArg1, unsigned int nArg2)
{
    while (nArg2)
    {
        ((Object_143525090*)sub_0000000143527740(pArg1))->n00 = (unsigned char)(nArg2 % 255);
        nArg2 = nArg2 / 255;
    }
    ((Object_143525090*)sub_0000000143527740(pArg1))->n00 = 255;
}
